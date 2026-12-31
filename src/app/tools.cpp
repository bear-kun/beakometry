#include "board.hpp"
#include "command.hpp"
#include "toolbar.hpp"

namespace app::toolbar {
static void reset_handle(geom::Handle &handle) {
  if (handle.valid()) handle->deselect();
  handle.reset();
}

static geom::Handle push_new_point(const geom::Handle hovered, const Vec2 pos) {
  const auto [x, y] = board::xform_to_world(pos);
  geom::Handle pt = geom::new_point(x, y, hovered);
  command::push(std::make_unique<command::Add>(1, &pt));
  return pt;
}

static geom::Handle get_required_input(const int types, const Vec2 pos) {
  const geom::Handle handle = board::get_hovered_object();
  if (handle.valid() && (handle->type & types)) return handle;
  if (types & POINT) return push_new_point(handle, pos);
  return {};
}

static bool update_state(const geom::Handle handle, geom::Handle &previous) {
  if (!previous.valid() || !previous->is_active()) {
    previous = handle;
    handle->select();
    return true;
  }
  if (handle == previous) {
    previous->deselect();
    previous.reset();
    return true;
  }
  return false;
}

class AngleBisector final : public GeomTool {
  geom::Handle first;

public:
  AngleBisector() {
    usage = "angle bisector: select two lines";

    rl::Image image = rl::gen_image_color(TOOL_ICON_SIZE, TOOL_ICON_SIZE, rl::WHITE);
    icon = rl::load_texture_from_image(image);
    rl::unload_image(image);
  }

  void reset() override { reset_handle(first); }

  void click(const Vec2 pos) override {
    const geom::Handle handle = get_required_input(LINE, pos);
    if (!handle.valid()) return;

    if (update_state(handle, first)) return;

    const auto out = geom::angle_bisector(first, handle);
    command::push(std::make_unique<command::Add>(2, out.data()));
    reset();
  }
};

class Circle final : public GeomTool {
  geom::Handle center;

public:
  Circle() {
    usage = "circle: select center point, then point on circle";

    rl::Image image = GenImageColor(TOOL_ICON_SIZE, TOOL_ICON_SIZE, rl::WHITE);
    constexpr int center_xy = TOOL_ICON_SIZE / 2;
    constexpr int radius = TOOL_ICON_SIZE * 3 / 8;
    rl::image_draw_circle(&image, center_xy, center_xy, radius + 1, rl::GRAY);
    rl::image_draw_circle(&image, center_xy, center_xy, radius - 1, rl::WHITE);
    rl::image_draw_circle(&image, center_xy, center_xy, 3, rl::BLACK);
    rl::image_draw_circle(&image, center_xy + radius, center_xy, 3, rl::BLACK);
    icon = rl::load_texture_from_image(image);
    rl::unload_image(image);
  }

  void reset() override { reset_handle(center); }

  void click(const Vec2 pos) override {
    const geom::Handle handle = get_required_input(POINT, pos);

    if (update_state(handle, center)) return;

    const geom::Handle out = geom::new_circle(center, handle);
    command::push(std::make_unique<command::Add>(1, &out));
    reset();
  }
};

class Circumcircle final : public GeomTool {
  geom::Handle first, second;

public:
  Circumcircle() {
    usage = "circumcircle: select three points";

    rl::Image image = rl::gen_image_color(TOOL_ICON_SIZE, TOOL_ICON_SIZE, rl::WHITE);
    icon = rl::load_texture_from_image(image);
    rl::unload_image(image);
  }

  void reset() override {
    reset_handle(first);
    reset_handle(second);
  }

  void click(const Vec2 pos) override {
    const geom::Handle handle = get_required_input(POINT, pos);

    if (update_state(handle, first) || update_state(handle, second)) {
      if (!first.valid() && second.valid()) {
        first = second;
        second.reset();
      }
      return;
    }

    const geom::Handle out = geom::circumcircle(first, second, handle);
    command::push(std::make_unique<command::Add>(1, &out));
    reset();
  }
};

class Delete final : public GeomTool {
public:
  Delete() {
    usage = "delete: select object to delete";

    rl::Image image = rl::gen_image_color(TOOL_ICON_SIZE, TOOL_ICON_SIZE, rl::WHITE);
    icon = rl::load_texture_from_image(image);
    rl::unload_image(image);
  }

  void click(Vec2) override {
    const geom::Handle handle = board::get_hovered_object();
    if (!handle.valid()) return;
    command::push(std::make_unique<command::Delete>(1, &handle));
  }

  void drag(const Vec2 pos) override { click(pos); }
};

class Intersection final : public GeomTool {
  geom::Handle first;

public:
  Intersection() {
    usage = "intersection point: select two lines, circles or both";

    rl::Image image = rl::gen_image_color(TOOL_ICON_SIZE, TOOL_ICON_SIZE, rl::WHITE);
    icon = rl::load_texture_from_image(image);
    rl::unload_image(image);
  }

  void reset() override { reset_handle(first); }

  void click(const Vec2 pos) override {
    const geom::Handle handle = get_required_input(LINE | CIRCLE, pos);
    if (!handle.valid()) return;

    if (update_state(handle, first)) return;

    const auto out = geom::intersection(first, handle);
    command::push(std::make_unique<command::Add>(out[1].valid() ? 2 : 1, out.data()));
    reset();
  }
};

class Line final : public GeomTool {
  geom::Handle first;

public:
  Line() {
    usage = "line: select two points or positions";

    rl::Image image = rl::gen_image_color(TOOL_ICON_SIZE, TOOL_ICON_SIZE, rl::WHITE);
    icon = rl::load_texture_from_image(image);
    rl::unload_image(image);
  }

  void reset() override { reset_handle(first); }

  void click(const Vec2 pos) override {
    const geom::Handle handle = get_required_input(POINT, pos);

    if (update_state(handle, first)) return;

    const geom::Handle out = geom::new_line(first, handle);
    command::push(std::make_unique<command::Add>(1, &out));
    reset();
  }
};

class Midpoint final : public GeomTool {
  geom::Handle first;

public:
  Midpoint() {
    usage = "midpoint: select two points";

    rl::Image image = rl::gen_image_color(TOOL_ICON_SIZE, TOOL_ICON_SIZE, rl::WHITE);
    icon = rl::load_texture_from_image(image);
    rl::unload_image(image);
  }

  void reset() override { reset_handle(first); }

  void click(const Vec2 pos) override {
    const geom::Handle handle = get_required_input(POINT, pos);

    if (update_state(handle, first)) return;

    const geom::Handle out = geom::midpoint(first, handle);
    command::push(std::make_unique<command::Add>(1, &out));
    reset();
  }
};

class Move final : public GeomTool {
  Vec2 from{};
  geom::Handle object;

public:
  Move() {
    usage = "move: drag or select object";

    rl::Image image = rl::gen_image_color(TOOL_ICON_SIZE, TOOL_ICON_SIZE, rl::WHITE);
    icon = rl::load_texture_from_image(image);
    rl::unload_image(image);
  }

  void reset() override { reset_handle(object); }

  void down(const Vec2 pos) override {
    const geom::Handle handle = board::get_hovered_object();
    if (!handle.valid() || handle->type != POINT) {
      reset();
      return;
    }
    object = handle;
    from = board::xform_to_world(pos);
    handle->select();
  }

  void up(const Vec2 pos) override {
    if (!object.valid()) return;

    const Vec2 to = board::xform_to_world(pos);
    command::push(std::make_unique<command::Move>(object, from, to));
    reset();
  }

  void drag(const Vec2 pos) override {
    if (!object.valid()) return;

    const Vec2 to = board::xform_to_world(pos);
    geom::move(object, to);
    geom::update_all();
  }
};

class Parallel final : public GeomTool {
  geom::Handle first;

public:
  Parallel() {
    usage = "parallel line: select line and point";

    rl::Image image = rl::gen_image_color(TOOL_ICON_SIZE, TOOL_ICON_SIZE, rl::WHITE);
    icon = rl::load_texture_from_image(image);
    rl::unload_image(image);
  }

  void reset() override { reset_handle(first); }

  void click(const Vec2 pos) override {
    const geom::Handle handle = get_required_input(POINT | LINE, pos);
    const GeomType type = handle->type;

    if (update_state(handle, first)) return;

    if (type == first->type) return;

    geom::Handle out;
    if (type == LINE) {
      out = geom::parallel(handle, first);
    } else {
      out = geom::parallel(first, handle);
    }

    command::push(std::make_unique<command::Add>(1, &out));
    reset();
  }
};

class Perpendicular final : public GeomTool {
  geom::Handle first;

public:
  Perpendicular() {
    usage = "perpendicular line: select line and point";

    rl::Image image = rl::gen_image_color(TOOL_ICON_SIZE, TOOL_ICON_SIZE, rl::WHITE);
    icon = rl::load_texture_from_image(image);
    rl::unload_image(image);
  }

  void reset() override { reset_handle(first); }

  void click(const Vec2 pos) override {
    const geom::Handle handle = get_required_input(POINT | LINE, pos);
    const GeomType type = handle->type;

    if (update_state(handle, first)) return;

    if (type == first->type) return;

    geom::Handle out;
    if (type == LINE) {
      out = geom::perpendicular(handle, first);
    } else {
      out = geom::perpendicular(first, handle);
    }

    command::push(std::make_unique<command::Add>(1, &out));
    reset();
  }
};

class Point final : public GeomTool {
public:
  Point() {
    usage = "point: select position";

    rl::Image image = rl::gen_image_color(TOOL_ICON_SIZE, TOOL_ICON_SIZE, rl::WHITE);
    icon = rl::load_texture_from_image(image);
    rl::unload_image(image);
  }

  void click(const Vec2 pos) override {
    const geom::Handle handle = board::get_hovered_object();
    push_new_point(handle, pos);
  }
};

class Tangent final : public GeomTool {
  geom::Handle first;

public:
  Tangent() {
    usage = "tangents: select point or circle";

    rl::Image image = rl::gen_image_color(TOOL_ICON_SIZE, TOOL_ICON_SIZE, rl::WHITE);
    icon = rl::load_texture_from_image(image);
    rl::unload_image(image);
  }

  void reset() override { reset_handle(first); }

  void click(const Vec2 pos) override {
    const geom::Handle handle = get_required_input(POINT | CIRCLE, pos);

    if (update_state(handle, first)) return;

    std::array<geom::Handle, 4> out;
    if (first->type == POINT) {
      if (handle->type == POINT) return;
      out = geom::tangent(handle, first);
    } else {
      // first_t == CIRCLE
      out = geom::tangent(first, handle);
    }

    command::push(std::make_unique<command::Add>(out[2].valid() ? 4 : 2, out.data()));
    reset();
  }
};

ToolPtr tool_angle_bisector() { return std::make_unique<AngleBisector>(); }
ToolPtr tool_circle() { return std::make_unique<Circle>(); }
ToolPtr tool_circumcircle() { return std::make_unique<Circumcircle>(); }
ToolPtr tool_delete() { return std::make_unique<Delete>(); }
ToolPtr tool_intersection() { return std::make_unique<Intersection>(); }
ToolPtr tool_line() { return std::make_unique<Line>(); }
ToolPtr tool_midpoint() { return std::make_unique<Midpoint>(); }
ToolPtr tool_move() { return std::make_unique<Move>(); }
ToolPtr tool_parallel() { return std::make_unique<Parallel>(); }
ToolPtr tool_perpendicular() { return std::make_unique<Perpendicular>(); }
ToolPtr tool_point() { return std::make_unique<Point>(); }
ToolPtr tool_tangent() { return std::make_unique<Tangent>(); }
} // namespace app::toolbar