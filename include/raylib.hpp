#ifndef BEAKOMETRY_RAYLIB_HPP
#define BEAKOMETRY_RAYLIB_HPP

#include "raylib.h"

#undef LIGHTGRAY
#undef GRAY
#undef DARKGRAY
#undef YELLOW
#undef GOLD
#undef ORANGE
#undef PINK
#undef RED
#undef MAROON
#undef GREEN
#undef LIME
#undef DARKGREEN
#undef SKYBLUE
#undef BLUE
#undef DARKBLUE
#undef PURPLE
#undef VIOLET
#undef DARKPURPLE
#undef BEIGE
#undef BROWN
#undef DARKBROWN
#undef WHITE
#undef BLACK
#undef BLANK
#undef MAGENTA
#undef RAYWHITE

namespace rl {
using Vector2 = Vector2;
using Vector3 = Vector3;
using Vector4 = Vector4;
using Quaternion = Quaternion;
using Matrix = Matrix;
using Color = Color;
using Rectangle = Rectangle;
using Image = Image;
using Texture = Texture;
using Font = Font;

enum KeyboardKey {
  KEY_NULL = 0, // Key: NULL, used for no key pressed
  // Alphanumeric keys
  KEY_APOSTROPHE = 39,    // Key: '
  KEY_COMMA = 44,         // Key: ,
  KEY_MINUS = 45,         // Key: -
  KEY_PERIOD = 46,        // Key: .
  KEY_SLASH = 47,         // Key: /
  KEY_ZERO = 48,          // Key: 0
  KEY_ONE = 49,           // Key: 1
  KEY_TWO = 50,           // Key: 2
  KEY_THREE = 51,         // Key: 3
  KEY_FOUR = 52,          // Key: 4
  KEY_FIVE = 53,          // Key: 5
  KEY_SIX = 54,           // Key: 6
  KEY_SEVEN = 55,         // Key: 7
  KEY_EIGHT = 56,         // Key: 8
  KEY_NINE = 57,          // Key: 9
  KEY_SEMICOLON = 59,     // Key: ;
  KEY_EQUAL = 61,         // Key: =
  KEY_A = 65,             // Key: A | a
  KEY_B = 66,             // Key: B | b
  KEY_C = 67,             // Key: C | c
  KEY_D = 68,             // Key: D | d
  KEY_E = 69,             // Key: E | e
  KEY_F = 70,             // Key: F | f
  KEY_G = 71,             // Key: G | g
  KEY_H = 72,             // Key: H | h
  KEY_I = 73,             // Key: I | i
  KEY_J = 74,             // Key: J | j
  KEY_K = 75,             // Key: K | k
  KEY_L = 76,             // Key: L | l
  KEY_M = 77,             // Key: M | m
  KEY_N = 78,             // Key: N | n
  KEY_O = 79,             // Key: O | o
  KEY_P = 80,             // Key: P | p
  KEY_Q = 81,             // Key: Q | q
  KEY_R = 82,             // Key: R | r
  KEY_S = 83,             // Key: S | s
  KEY_T = 84,             // Key: T | t
  KEY_U = 85,             // Key: U | u
  KEY_V = 86,             // Key: V | v
  KEY_W = 87,             // Key: W | w
  KEY_X = 88,             // Key: X | x
  KEY_Y = 89,             // Key: Y | y
  KEY_Z = 90,             // Key: Z | z
  KEY_LEFT_BRACKET = 91,  // Key: [
  KEY_BACKSLASH = 92,     // Key: '\'
  KEY_RIGHT_BRACKET = 93, // Key: ]
  KEY_GRAVE = 96,         // Key: `
  // Function keys
  KEY_SPACE = 32,          // Key: Space
  KEY_ESCAPE = 256,        // Key: Esc
  KEY_ENTER = 257,         // Key: Enter
  KEY_TAB = 258,           // Key: Tab
  KEY_BACKSPACE = 259,     // Key: Backspace
  KEY_INSERT = 260,        // Key: Ins
  KEY_DELETE = 261,        // Key: Del
  KEY_RIGHT = 262,         // Key: Cursor right
  KEY_LEFT = 263,          // Key: Cursor left
  KEY_DOWN = 264,          // Key: Cursor down
  KEY_UP = 265,            // Key: Cursor up
  KEY_PAGE_UP = 266,       // Key: Page up
  KEY_PAGE_DOWN = 267,     // Key: Page down
  KEY_HOME = 268,          // Key: Home
  KEY_END = 269,           // Key: End
  KEY_CAPS_LOCK = 280,     // Key: Caps lock
  KEY_SCROLL_LOCK = 281,   // Key: Scroll down
  KEY_NUM_LOCK = 282,      // Key: Num lock
  KEY_PRINT_SCREEN = 283,  // Key: Print screen
  KEY_PAUSE = 284,         // Key: Pause
  KEY_F1 = 290,            // Key: F1
  KEY_F2 = 291,            // Key: F2
  KEY_F3 = 292,            // Key: F3
  KEY_F4 = 293,            // Key: F4
  KEY_F5 = 294,            // Key: F5
  KEY_F6 = 295,            // Key: F6
  KEY_F7 = 296,            // Key: F7
  KEY_F8 = 297,            // Key: F8
  KEY_F9 = 298,            // Key: F9
  KEY_F10 = 299,           // Key: F10
  KEY_F11 = 300,           // Key: F11
  KEY_F12 = 301,           // Key: F12
  KEY_LEFT_SHIFT = 340,    // Key: Shift left
  KEY_LEFT_CONTROL = 341,  // Key: Control left
  KEY_LEFT_ALT = 342,      // Key: Alt left
  KEY_LEFT_SUPER = 343,    // Key: Super left
  KEY_RIGHT_SHIFT = 344,   // Key: Shift right
  KEY_RIGHT_CONTROL = 345, // Key: Control right
  KEY_RIGHT_ALT = 346,     // Key: Alt right
  KEY_RIGHT_SUPER = 347,   // Key: Super right
  KEY_KB_MENU = 348,       // Key: KB menu
  // Keypad keys
  KEY_KP_0 = 320,        // Key: Keypad 0
  KEY_KP_1 = 321,        // Key: Keypad 1
  KEY_KP_2 = 322,        // Key: Keypad 2
  KEY_KP_3 = 323,        // Key: Keypad 3
  KEY_KP_4 = 324,        // Key: Keypad 4
  KEY_KP_5 = 325,        // Key: Keypad 5
  KEY_KP_6 = 326,        // Key: Keypad 6
  KEY_KP_7 = 327,        // Key: Keypad 7
  KEY_KP_8 = 328,        // Key: Keypad 8
  KEY_KP_9 = 329,        // Key: Keypad 9
  KEY_KP_DECIMAL = 330,  // Key: Keypad .
  KEY_KP_DIVIDE = 331,   // Key: Keypad /
  KEY_KP_MULTIPLY = 332, // Key: Keypad *
  KEY_KP_SUBTRACT = 333, // Key: Keypad -
  KEY_KP_ADD = 334,      // Key: Keypad +
  KEY_KP_ENTER = 335,    // Key: Keypad Enter
  KEY_KP_EQUAL = 336,    // Key: Keypad =
  // Android key buttons
  KEY_BACK = 4,        // Key: Android back button
  KEY_MENU = 5,        // Key: Android menu button
  KEY_VOLUME_UP = 24,  // Key: Android volume up button
  KEY_VOLUME_DOWN = 25 // Key: Android volume down button
};

typedef enum {
  MOUSE_BUTTON_LEFT = 0,    // Mouse button left
  MOUSE_BUTTON_RIGHT = 1,   // Mouse button right
  MOUSE_BUTTON_MIDDLE = 2,  // Mouse button middle (pressed wheel)
  MOUSE_BUTTON_SIDE = 3,    // Mouse button side (advanced mouse device)
  MOUSE_BUTTON_EXTRA = 4,   // Mouse button extra (advanced mouse device)
  MOUSE_BUTTON_FORWARD = 5, // Mouse button forward (advanced mouse device)
  MOUSE_BUTTON_BACK = 6,    // Mouse button back (advanced mouse device)
} MouseButton;

// Mouse cursor
enum MouseCursor {
  MOUSE_CURSOR_DEFAULT = 0,       // Default pointer shape
  MOUSE_CURSOR_ARROW = 1,         // Arrow shape
  MOUSE_CURSOR_IBEAM = 2,         // Text writing cursor shape
  MOUSE_CURSOR_CROSSHAIR = 3,     // Cross shape
  MOUSE_CURSOR_POINTING_HAND = 4, // Pointing hand cursor
  MOUSE_CURSOR_RESIZE_EW = 5,     // Horizontal resize/move arrow shape
  MOUSE_CURSOR_RESIZE_NS = 6,     // Vertical resize/move arrow shape
  MOUSE_CURSOR_RESIZE_NWSE = 7,   // Top-left to bottom-right diagonal resize/move arrow shape
  MOUSE_CURSOR_RESIZE_NESW = 8,   // The top-right to bottom-left diagonal resize/move arrow shape
  MOUSE_CURSOR_RESIZE_ALL = 9,    // The omnidirectional resize/move cursor shape
  MOUSE_CURSOR_NOT_ALLOWED = 10   // The operation-not-allowed shape
};

static constexpr Color LIGHT_GRAY = {200, 200, 200, 255};
static constexpr Color GRAY = {130, 130, 130, 255};
static constexpr Color DARK_GRAY = {80, 80, 80, 255};
static constexpr Color YELLOW = {253, 249, 0, 255};
static constexpr Color GOLD = {255, 203, 0, 255};
static constexpr Color ORANGE = {255, 161, 0, 255};
static constexpr Color PINK = {255, 109, 194, 255};
static constexpr Color RED = {230, 41, 55, 255};
static constexpr Color MAROON = {190, 33, 55, 255};
static constexpr Color GREEN = {0, 228, 48, 255};
static constexpr Color LIME = {0, 158, 47, 255};
static constexpr Color DARK_GREEN = {0, 117, 44, 255};
static constexpr Color SKY_BLUE = {102, 191, 255, 255};
static constexpr Color BLUE = {0, 121, 241, 255};
static constexpr Color DARK_BLUE = {0, 82, 172, 255};
static constexpr Color PURPLE = {200, 122, 255, 255};
static constexpr Color VIOLET = {135, 60, 190, 255};
static constexpr Color DARK_PURPLE = {112, 31, 126, 255};
static constexpr Color BEIGE = {211, 176, 131, 255};
static constexpr Color BROWN = {127, 106, 79, 255};
static constexpr Color DARK_BROWN = {76, 63, 47, 255};
static constexpr Color WHITE = {255, 255, 255, 255};
static constexpr Color BLACK = {0, 0, 0, 255};
static constexpr Color BLANK = {0, 0, 0, 0};
static constexpr Color MAGENTA = {255, 0, 255, 255};
static constexpr Color RAY_WHITE = {245, 245, 245, 255};

inline void init_window(int width, int height, const char *title) {
  InitWindow(width, height, title);
}
inline void close_window() { CloseWindow(); }
inline bool window_should_close() { return WindowShouldClose(); }

inline void clear_background(Color color) { ClearBackground(color); }
inline void begin_drawing() { BeginDrawing(); }
inline void end_drawing() { EndDrawing(); }

inline void set_target_fps(int fps) { SetTargetFPS(fps); }
inline float get_frame_time() { return GetFrameTime(); }

inline bool is_key_pressed(int key) { return IsKeyPressed(key); }
inline bool is_key_down(int key) { return IsKeyDown(key); }
inline int get_char_pressed() { return GetCharPressed(); }
inline void set_exit_key(int key) { SetExitKey(key); }

inline bool is_mouse_button_pressed(int button) { return IsMouseButtonPressed(button); }
inline bool is_mouse_button_down(int button) { return IsMouseButtonDown(button); }
inline bool is_mouse_button_released(int button) { return IsMouseButtonReleased(button); }
inline bool is_mouse_button_up(int button) { return IsMouseButtonUp(button); }
inline Vector2 get_mouse_position() { return GetMousePosition(); }
inline Vector2 get_mouse_delta() { return GetMouseDelta(); }

inline void set_mouse_cursor(int cursor) { SetMouseCursor(cursor); }

inline void draw_line_v(Vector2 start, Vector2 end, Color color) { DrawLineV(start, end, color); }

inline void draw_line_ex(Vector2 start, Vector2 end, float thick, Color color) {
  DrawLineEx(start, end, thick, color);
}

inline void draw_circle_v(Vector2 center, float radius, Color color) {
  DrawCircleV(center, radius, color);
}

inline void draw_circle_lines_v(Vector2 center, float radius, Color color) {
  DrawCircleLinesV(center, radius, color);
}

inline void draw_ring(Vector2 center, float inner_radius, float outer_radius, float start_angle,
                      float end_angle, int segments, Color color) {
  DrawRing(center, inner_radius, outer_radius, start_angle, end_angle, segments, color);
}

inline void draw_ring_lines(Vector2 center, float inner_radius, float outer_radius,
                            float start_angle, float end_angle, int segments, Color color) {
  DrawRingLines(center, inner_radius, outer_radius, start_angle, end_angle, segments, color);
}

inline void draw_rectangle(int x, int y, int width, int height, Color color) {
  DrawRectangle(x, y, width, height, color);
}

inline void draw_rectangle_v(Vector2 pos, Vector2 size, Color color) {
  DrawRectangleV(pos, size, color);
}

inline void draw_rectangle_rec(Rectangle rec, Color color) { DrawRectangleRec(rec, color); }

inline bool check_collision_point_rec(Vector2 point, Rectangle rec) {
  return CheckCollisionPointRec(point, rec);
}

inline bool check_collision_point_circle(Vector2 point, Vector2 center, float radius) {
  return CheckCollisionPointCircle(point, center, radius);
}

inline bool check_collision_point_line(Vector2 point, Vector2 p1, Vector2 p2, int threshold) {
  return CheckCollisionPointLine(point, p1, p2, threshold);
}

inline Font get_font_default() { return GetFontDefault(); }

inline Vector2 measure_text_ex(const Font &font, const char *text, float fontSize, float spacing) {
  return MeasureTextEx(font, text, fontSize, spacing);
}

inline void draw_text(const char *text, int x, int y, int size, Color color) {
  DrawText(text, x, y, size, color);
}

inline void draw_text_ex(const Font &font, const char *text, Vector2 pos, float size, float spacing,
                         Color color) {
  DrawTextEx(font, text, pos, size, spacing, color);
}
} // namespace rl

#endif // BEAKOMETRY_RAYLIB_HPP