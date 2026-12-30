#ifndef BEAKOMETRY_MENU_BAR_HPP
#define BEAKOMETRY_MENU_BAR_HPP

#include <memory>
#include <string>

namespace app::menu_bar {
class MenuItem {
public:
  std::string title;

  virtual ~MenuItem() = default;
  virtual void execute() = 0;
};

void init(int x, int y, int w, int h);
void cleanup();
void listen();
void draw();

using MenuItemPtr = std::unique_ptr<MenuItem>;
MenuItemPtr item_save();
MenuItemPtr item_load();
} // namespace app::menu_bar

#endif // BEAKOMETRY_MENU_BAR_HPP