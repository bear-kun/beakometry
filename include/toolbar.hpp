#ifndef BEAKOMETRY_TOOLBAR_HPP
#define BEAKOMETRY_TOOLBAR_HPP

#include "board.hpp"
#include <memory>
#include <string>

namespace app::toolbar {
static constexpr int TOOL_COUNT = 12;
static constexpr int TOOL_ICON_SIZE = 32;

class GeomTool : public board::Control {
public:
  rl::Texture icon;
  std::string usage;

  ~GeomTool() override { rl::unload_texture(icon); }

  virtual void reset() {}
};

void init(int x, int y, int w, int h);
void listen();
void draw();
void cleanup();

using ToolPtr = std::unique_ptr<GeomTool>;
ToolPtr tool_angle_bisector();
ToolPtr tool_circle();
ToolPtr tool_circumcircle();
ToolPtr tool_delete();
ToolPtr tool_intersection();
ToolPtr tool_line();
ToolPtr tool_midpoint();
ToolPtr tool_move();
ToolPtr tool_parallel();
ToolPtr tool_perpendicular();
ToolPtr tool_point();
ToolPtr tool_tangent();
} // namespace app::toolbar

#endif // BEAKOMETRY_TOOLBAR_HPP