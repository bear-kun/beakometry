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
using RenderTexture = RenderTexture;
using NPatchInfo = NPatchInfo;
using GlyphInfo = GlyphInfo;
using Font = Font;
using Camera3D = Camera3D;
using Camera2D = Camera2D;
using Mesh = Mesh;
using Shader = Shader;
using MaterialMap = MaterialMap;
using Material = Material;
using Transform = Transform;
using BoneInfo = BoneInfo;
using Model = Model;
using ModelAnimation = ModelAnimation;
using Ray = Ray;
using RayCollision = RayCollision;
using BoundingBox = BoundingBox;
using Wave = Wave;
using AudioStream = AudioStream;
using Sound = Sound;
using Music = Music;
using VrDeviceInfo = VrDeviceInfo;
using VrStereoConfig = VrStereoConfig;
using FilePathList = FilePathList;
using AutomationEvent = AutomationEvent;
using AutomationEventList = AutomationEventList;
using TraceLogCallback = void (*)(int logLevel, const char *text, va_list args);
using LoadFileDataCallback = unsigned char *(*)(const char *fileName, int *dataSize);
using SaveFileDataCallback = bool (*)(const char *fileName, void *data, int dataSize);
using LoadFileTextCallback = char *(*)(const char *fileName);
using SaveFileTextCallback = bool (*)(const char *fileName, char *text);

enum ConfigFlags {
  FLAG_VSYNC_HINT = 0x00000040,
  FLAG_FULLSCREEN_MODE = 0x00000002,
  FLAG_WINDOW_RESIZABLE = 0x00000004,
  FLAG_WINDOW_UNDECORATED = 0x00000008,
  FLAG_WINDOW_HIDDEN = 0x00000080,
  FLAG_WINDOW_MINIMIZED = 0x00000200,
  FLAG_WINDOW_MAXIMIZED = 0x00000400,
  FLAG_WINDOW_UNFOCUSED = 0x00000800,
  FLAG_WINDOW_TOPMOST = 0x00001000,
  FLAG_WINDOW_ALWAYS_RUN = 0x00000100,
  FLAG_WINDOW_TRANSPARENT = 0x00000010,
  FLAG_WINDOW_HIGHDPI = 0x00002000,
  FLAG_WINDOW_MOUSE_PASSTHROUGH = 0x00004000,
  FLAG_BORDERLESS_WINDOWED_MODE = 0x00008000,
  FLAG_MSAA_4X_HINT = 0x00000020,
  FLAG_INTERLACED_HINT = 0x00010000
};

enum TraceLogLevel {
  LOG_ALL = 0,
  LOG_TRACE,
  LOG_DEBUG,
  LOG_INFO,
  LOG_WARNING,
  LOG_ERROR,
  LOG_FATAL,
  LOG_NONE
};

enum KeyboardKey {
  KEY_NULL = 0,
  KEY_APOSTROPHE = 39,
  KEY_COMMA = 44,
  KEY_MINUS = 45,
  KEY_PERIOD = 46,
  KEY_SLASH = 47,
  KEY_ZERO = 48,
  KEY_ONE = 49,
  KEY_TWO = 50,
  KEY_THREE = 51,
  KEY_FOUR = 52,
  KEY_FIVE = 53,
  KEY_SIX = 54,
  KEY_SEVEN = 55,
  KEY_EIGHT = 56,
  KEY_NINE = 57,
  KEY_SEMICOLON = 59,
  KEY_EQUAL = 61,
  KEY_A = 65,
  KEY_B = 66,
  KEY_C = 67,
  KEY_D = 68,
  KEY_E = 69,
  KEY_F = 70,
  KEY_G = 71,
  KEY_H = 72,
  KEY_I = 73,
  KEY_J = 74,
  KEY_K = 75,
  KEY_L = 76,
  KEY_M = 77,
  KEY_N = 78,
  KEY_O = 79,
  KEY_P = 80,
  KEY_Q = 81,
  KEY_R = 82,
  KEY_S = 83,
  KEY_T = 84,
  KEY_U = 85,
  KEY_V = 86,
  KEY_W = 87,
  KEY_X = 88,
  KEY_Y = 89,
  KEY_Z = 90,
  KEY_LEFT_BRACKET = 91,
  KEY_BACKSLASH = 92,
  KEY_RIGHT_BRACKET = 93,
  KEY_GRAVE = 96,
  KEY_SPACE = 32,
  KEY_ESCAPE = 256,
  KEY_ENTER = 257,
  KEY_TAB = 258,
  KEY_BACKSPACE = 259,
  KEY_INSERT = 260,
  KEY_DELETE = 261,
  KEY_RIGHT = 262,
  KEY_LEFT = 263,
  KEY_DOWN = 264,
  KEY_UP = 265,
  KEY_PAGE_UP = 266,
  KEY_PAGE_DOWN = 267,
  KEY_HOME = 268,
  KEY_END = 269,
  KEY_CAPS_LOCK = 280,
  KEY_SCROLL_LOCK = 281,
  KEY_NUM_LOCK = 282,
  KEY_PRINT_SCREEN = 283,
  KEY_PAUSE = 284,
  KEY_F1 = 290,
  KEY_F2 = 291,
  KEY_F3 = 292,
  KEY_F4 = 293,
  KEY_F5 = 294,
  KEY_F6 = 295,
  KEY_F7 = 296,
  KEY_F8 = 297,
  KEY_F9 = 298,
  KEY_F10 = 299,
  KEY_F11 = 300,
  KEY_F12 = 301,
  KEY_LEFT_SHIFT = 340,
  KEY_LEFT_CONTROL = 341,
  KEY_LEFT_ALT = 342,
  KEY_LEFT_SUPER = 343,
  KEY_RIGHT_SHIFT = 344,
  KEY_RIGHT_CONTROL = 345,
  KEY_RIGHT_ALT = 346,
  KEY_RIGHT_SUPER = 347,
  KEY_KB_MENU = 348,
  KEY_KP_0 = 320,
  KEY_KP_1 = 321,
  KEY_KP_2 = 322,
  KEY_KP_3 = 323,
  KEY_KP_4 = 324,
  KEY_KP_5 = 325,
  KEY_KP_6 = 326,
  KEY_KP_7 = 327,
  KEY_KP_8 = 328,
  KEY_KP_9 = 329,
  KEY_KP_DECIMAL = 330,
  KEY_KP_DIVIDE = 331,
  KEY_KP_MULTIPLY = 332,
  KEY_KP_SUBTRACT = 333,
  KEY_KP_ADD = 334,
  KEY_KP_ENTER = 335,
  KEY_KP_EQUAL = 336,
  KEY_BACK = 4,
  KEY_MENU = 5,
  KEY_VOLUME_UP = 24,
  KEY_VOLUME_DOWN = 25
};

enum MouseButton {
  MOUSE_BUTTON_LEFT = 0,
  MOUSE_BUTTON_RIGHT = 1,
  MOUSE_BUTTON_MIDDLE = 2,
  MOUSE_BUTTON_SIDE = 3,
  MOUSE_BUTTON_EXTRA = 4,
  MOUSE_BUTTON_FORWARD = 5,
  MOUSE_BUTTON_BACK = 6,
};

enum MouseCursor {
  MOUSE_CURSOR_DEFAULT = 0,
  MOUSE_CURSOR_ARROW = 1,
  MOUSE_CURSOR_IBEAM = 2,
  MOUSE_CURSOR_CROSSHAIR = 3,
  MOUSE_CURSOR_POINTING_HAND = 4,
  MOUSE_CURSOR_RESIZE_EW = 5,
  MOUSE_CURSOR_RESIZE_NS = 6,
  MOUSE_CURSOR_RESIZE_NWSE = 7,
  MOUSE_CURSOR_RESIZE_NESW = 8,
  MOUSE_CURSOR_RESIZE_ALL = 9,
  MOUSE_CURSOR_NOT_ALLOWED = 10
};

enum GamepadButton {
  GAMEPAD_BUTTON_UNKNOWN = 0,
  GAMEPAD_BUTTON_LEFT_FACE_UP,
  GAMEPAD_BUTTON_LEFT_FACE_RIGHT,
  GAMEPAD_BUTTON_LEFT_FACE_DOWN,
  GAMEPAD_BUTTON_LEFT_FACE_LEFT,
  GAMEPAD_BUTTON_RIGHT_FACE_UP,
  GAMEPAD_BUTTON_RIGHT_FACE_RIGHT,
  GAMEPAD_BUTTON_RIGHT_FACE_DOWN,
  GAMEPAD_BUTTON_RIGHT_FACE_LEFT,
  GAMEPAD_BUTTON_LEFT_TRIGGER_1,
  GAMEPAD_BUTTON_LEFT_TRIGGER_2,
  GAMEPAD_BUTTON_RIGHT_TRIGGER_1,
  GAMEPAD_BUTTON_RIGHT_TRIGGER_2,
  GAMEPAD_BUTTON_MIDDLE_LEFT,
  GAMEPAD_BUTTON_MIDDLE,
  GAMEPAD_BUTTON_MIDDLE_RIGHT,
  GAMEPAD_BUTTON_LEFT_THUMB,
  GAMEPAD_BUTTON_RIGHT_THUMB
};

enum GamepadAxis {
  GAMEPAD_AXIS_LEFT_X = 0,
  GAMEPAD_AXIS_LEFT_Y = 1,
  GAMEPAD_AXIS_RIGHT_X = 2,
  GAMEPAD_AXIS_RIGHT_Y = 3,
  GAMEPAD_AXIS_LEFT_TRIGGER = 4,
  GAMEPAD_AXIS_RIGHT_TRIGGER = 5
};

enum MaterialMapIndex {
  MATERIAL_MAP_ALBEDO = 0,
  MATERIAL_MAP_METALNESS,
  MATERIAL_MAP_NORMAL,
  MATERIAL_MAP_ROUGHNESS,
  MATERIAL_MAP_OCCLUSION,
  MATERIAL_MAP_EMISSION,
  MATERIAL_MAP_HEIGHT,
  MATERIAL_MAP_CUBEMAP,
  MATERIAL_MAP_IRRADIANCE,
  MATERIAL_MAP_PREFILTER,
  MATERIAL_MAP_BRDF
};

enum ShaderLocationIndex {
  SHADER_LOC_VERTEX_POSITION = 0,
  SHADER_LOC_VERTEX_TEXCOORD01,
  SHADER_LOC_VERTEX_TEXCOORD02,
  SHADER_LOC_VERTEX_NORMAL,
  SHADER_LOC_VERTEX_TANGENT,
  SHADER_LOC_VERTEX_COLOR,
  SHADER_LOC_MATRIX_MVP,
  SHADER_LOC_MATRIX_VIEW,
  SHADER_LOC_MATRIX_PROJECTION,
  SHADER_LOC_MATRIX_MODEL,
  SHADER_LOC_MATRIX_NORMAL,
  SHADER_LOC_VECTOR_VIEW,
  SHADER_LOC_COLOR_DIFFUSE,
  SHADER_LOC_COLOR_SPECULAR,
  SHADER_LOC_COLOR_AMBIENT,
  SHADER_LOC_MAP_ALBEDO,
  SHADER_LOC_MAP_METALNESS,
  SHADER_LOC_MAP_NORMAL,
  SHADER_LOC_MAP_ROUGHNESS,
  SHADER_LOC_MAP_OCCLUSION,
  SHADER_LOC_MAP_EMISSION,
  SHADER_LOC_MAP_HEIGHT,
  SHADER_LOC_MAP_CUBEMAP,
  SHADER_LOC_MAP_IRRADIANCE,
  SHADER_LOC_MAP_PREFILTER,
  SHADER_LOC_MAP_BRDF,
  SHADER_LOC_VERTEX_BONEIDS,
  SHADER_LOC_VERTEX_BONEWEIGHTS,
  SHADER_LOC_BONE_MATRICES
};

enum ShaderUniformDataType {
  SHADER_UNIFORM_FLOAT = 0,
  SHADER_UNIFORM_VEC2,
  SHADER_UNIFORM_VEC3,
  SHADER_UNIFORM_VEC4,
  SHADER_UNIFORM_INT,
  SHADER_UNIFORM_IVEC2,
  SHADER_UNIFORM_IVEC3,
  SHADER_UNIFORM_IVEC4,
  SHADER_UNIFORM_SAMPLER2D
};

enum ShaderAttributeDataType {
  SHADER_ATTRIB_FLOAT = 0,
  SHADER_ATTRIB_VEC2,
  SHADER_ATTRIB_VEC3,
  SHADER_ATTRIB_VEC4
};

enum PixelFormat {
  PIXELFORMAT_UNCOMPRESSED_GRAYSCALE = 1,
  PIXELFORMAT_UNCOMPRESSED_GRAY_ALPHA,
  PIXELFORMAT_UNCOMPRESSED_R5G6B5,
  PIXELFORMAT_UNCOMPRESSED_R8G8B8,
  PIXELFORMAT_UNCOMPRESSED_R5G5B5A1,
  PIXELFORMAT_UNCOMPRESSED_R4G4B4A4,
  PIXELFORMAT_UNCOMPRESSED_R8G8B8A8,
  PIXELFORMAT_UNCOMPRESSED_R32,
  PIXELFORMAT_UNCOMPRESSED_R32G32B32,
  PIXELFORMAT_UNCOMPRESSED_R32G32B32A32,
  PIXELFORMAT_UNCOMPRESSED_R16,
  PIXELFORMAT_UNCOMPRESSED_R16G16B16,
  PIXELFORMAT_UNCOMPRESSED_R16G16B16A16,
  PIXELFORMAT_COMPRESSED_DXT1_RGB,
  PIXELFORMAT_COMPRESSED_DXT1_RGBA,
  PIXELFORMAT_COMPRESSED_DXT3_RGBA,
  PIXELFORMAT_COMPRESSED_DXT5_RGBA,
  PIXELFORMAT_COMPRESSED_ETC1_RGB,
  PIXELFORMAT_COMPRESSED_ETC2_RGB,
  PIXELFORMAT_COMPRESSED_ETC2_EAC_RGBA,
  PIXELFORMAT_COMPRESSED_PVRT_RGB,
  PIXELFORMAT_COMPRESSED_PVRT_RGBA,
  PIXELFORMAT_COMPRESSED_ASTC_4x4_RGBA,
  PIXELFORMAT_COMPRESSED_ASTC_8x8_RGBA
};

enum TextureFilter {
  TEXTURE_FILTER_POINT = 0,
  TEXTURE_FILTER_BILINEAR,
  TEXTURE_FILTER_TRILINEAR,
  TEXTURE_FILTER_ANISOTROPIC_4X,
  TEXTURE_FILTER_ANISOTROPIC_8X,
  TEXTURE_FILTER_ANISOTROPIC_16X,
};

enum TextureWrap {
  TEXTURE_WRAP_REPEAT = 0,
  TEXTURE_WRAP_CLAMP,
  TEXTURE_WRAP_MIRROR_REPEAT,
  TEXTURE_WRAP_MIRROR_CLAMP
};

enum CubemapLayout {
  CUBEMAP_LAYOUT_AUTO_DETECT = 0,
  CUBEMAP_LAYOUT_LINE_VERTICAL,
  CUBEMAP_LAYOUT_LINE_HORIZONTAL,
  CUBEMAP_LAYOUT_CROSS_THREE_BY_FOUR,
  CUBEMAP_LAYOUT_CROSS_FOUR_BY_THREE
};

enum FontType { FONT_DEFAULT = 0, FONT_BITMAP, FONT_SDF };

enum BlendMode {
  BLEND_ALPHA = 0,
  BLEND_ADDITIVE,
  BLEND_MULTIPLIED,
  BLEND_ADD_COLORS,
  BLEND_SUBTRACT_COLORS,
  BLEND_ALPHA_PREMULTIPLY,
  BLEND_CUSTOM,
  BLEND_CUSTOM_SEPARATE
};

enum Gesture {
  GESTURE_NONE = 0,
  GESTURE_TAP = 1,
  GESTURE_DOUBLETAP = 2,
  GESTURE_HOLD = 4,
  GESTURE_DRAG = 8,
  GESTURE_SWIPE_RIGHT = 16,
  GESTURE_SWIPE_LEFT = 32,
  GESTURE_SWIPE_UP = 64,
  GESTURE_SWIPE_DOWN = 128,
  GESTURE_PINCH_IN = 256,
  GESTURE_PINCH_OUT = 512
};

enum CameraMode {
  CAMERA_CUSTOM = 0,
  CAMERA_FREE,
  CAMERA_ORBITAL,
  CAMERA_FIRST_PERSON,
  CAMERA_THIRD_PERSON
};

enum CameraProjection { CAMERA_PERSPECTIVE = 0, CAMERA_ORTHOGRAPHIC };

enum NPatchLayout {
  NPATCH_NINE_PATCH = 0,
  NPATCH_THREE_PATCH_VERTICAL,
  NPATCH_THREE_PATCH_HORIZONTAL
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

// clang-format off
inline void init_window(int width, int height, const char *title) { InitWindow(width, height, title); }
inline void close_window() { CloseWindow(); }
inline bool window_should_close() { return WindowShouldClose(); }
inline bool is_window_ready() { return IsWindowReady(); }
inline bool is_window_fullscreen() { return IsWindowFullscreen(); }
inline bool is_window_hidden() { return IsWindowHidden(); }
inline bool is_window_minimized() { return IsWindowMinimized(); }
inline bool is_window_maximized() { return IsWindowMaximized(); }
inline bool is_window_focused() { return IsWindowFocused(); }
inline bool is_window_resized() { return IsWindowResized(); }
inline bool is_window_state(unsigned int flag) { return IsWindowState(flag); }
inline void set_window_state(unsigned int flags) { SetWindowState(flags); }
inline void clear_window_state(unsigned int flags) { ClearWindowState(flags); }
inline void toggle_fullscreen() { ToggleFullscreen(); }
inline void toggle_borderless_windowed() { ToggleBorderlessWindowed(); }
inline void maximize_window() { MaximizeWindow(); }
inline void minimize_window() { MinimizeWindow(); }
inline void restore_window() { RestoreWindow(); }
inline void set_window_icon(Image image) { SetWindowIcon(image); }
inline void set_window_icons(Image *images, int count) { SetWindowIcons(images, count); }
inline void set_window_title(const char *title) { SetWindowTitle(title); }
inline void set_window_position(int x, int y) { SetWindowPosition(x, y); }
inline void set_window_monitor(int monitor) { SetWindowMonitor(monitor); }
inline void set_window_min_size(int width, int height) { SetWindowMinSize(width, height); }
inline void set_window_max_size(int width, int height) { SetWindowMaxSize(width, height); }
inline void set_window_size(int width, int height) { SetWindowSize(width, height); }
inline void set_window_opacity(float opacity) { SetWindowOpacity(opacity); }
inline void set_window_focused() { SetWindowFocused(); }
inline void *get_window_handle() { return GetWindowHandle(); }
inline int get_screen_width() { return GetScreenWidth(); }
inline int get_screen_height() { return GetScreenHeight(); }
inline int get_render_width() { return GetRenderWidth(); }
inline int get_render_height() { return GetRenderHeight(); }
inline int get_monitor_count() { return GetMonitorCount(); }
inline int get_current_monitor() { return GetCurrentMonitor(); }
inline Vector2 get_monitor_position(int monitor) { return GetMonitorPosition(monitor); }
inline int get_monitor_width(int monitor) { return GetMonitorWidth(monitor); }
inline int get_monitor_height(int monitor) { return GetMonitorHeight(monitor); }
inline int get_monitor_physical_width(int monitor) { return GetMonitorPhysicalWidth(monitor); }
inline int get_monitor_physical_height(int monitor) { return GetMonitorPhysicalHeight(monitor); }
inline int get_monitor_refresh_rate(int monitor) { return GetMonitorRefreshRate(monitor); }
inline Vector2 get_window_position() { return GetWindowPosition(); }
inline Vector2 get_window_scale_dpi() { return GetWindowScaleDPI(); }
inline const char *get_monitor_name(int monitor) { return GetMonitorName(monitor); }
inline void set_clipboard_text(const char *text) { SetClipboardText(text); }
inline const char *get_clipboard_text() { return GetClipboardText(); }
inline Image get_clipboard_image() { return GetClipboardImage(); }
inline void enable_event_waiting() { EnableEventWaiting(); }
inline void disable_event_waiting() { DisableEventWaiting(); }

inline void show_cursor() { ShowCursor(); }
inline void hide_cursor() { HideCursor(); }
inline bool is_cursor_hidden() { return IsCursorHidden(); }
inline void enable_cursor() { EnableCursor(); }
inline void disable_cursor() { DisableCursor(); }
inline bool is_cursor_on_screen() { return IsCursorOnScreen(); }

inline void clear_background(Color color) { ClearBackground(color); }
inline void begin_drawing() { BeginDrawing(); }
inline void end_drawing() { EndDrawing(); }
inline void begin_mode_2d(Camera2D camera) { BeginMode2D(camera); }
inline void end_mode_2d() { EndMode2D(); }
inline void begin_mode_3d(Camera3D camera) { BeginMode3D(camera); }
inline void end_mode_3d() { EndMode3D(); }
inline void begin_texture_mode(RenderTexture2D target) { BeginTextureMode(target); }
inline void end_texture_mode() { EndTextureMode(); }
inline void begin_shader_mode(Shader shader) { BeginShaderMode(shader); }
inline void end_shader_mode() { EndShaderMode(); }
inline void begin_blend_mode(int mode) { BeginBlendMode(mode); }
inline void end_blend_mode() { EndBlendMode(); }
inline void begin_scissor_mode(int x, int y, int width, int height) { BeginScissorMode(x, y, width, height); }
inline void end_scissor_mode() { EndScissorMode(); }
inline void begin_vr_stereo_mode(VrStereoConfig config) { BeginVrStereoMode(config); }
inline void end_vr_stereo_mode() { EndVrStereoMode(); }

inline VrStereoConfig load_vr_stereo_config(VrDeviceInfo device) { return LoadVrStereoConfig(device); }
inline void unload_vr_stereo_config(VrStereoConfig config) { UnloadVrStereoConfig(config); }

inline Shader load_shader(const char *vs_file_name, const char *fs_file_name) { return LoadShader(vs_file_name, fs_file_name); }
inline Shader load_shader_from_memory(const char *vs_code, const char *fs_code) { return LoadShaderFromMemory(vs_code, fs_code); }
inline bool is_shader_valid(Shader shader) { return IsShaderValid(shader); }
inline int get_shader_location(Shader shader, const char *uniform_name) { return GetShaderLocation(shader, uniform_name); }
inline int get_shader_location_attrib(Shader shader, const char *attrib_name) { return GetShaderLocationAttrib(shader, attrib_name); }
inline void set_shader_value(Shader shader, int loc_index, const void *value, int uniform_type) { SetShaderValue(shader, loc_index, value, uniform_type); }
inline void set_shader_value_v(Shader shader, int loc_index, const void *value, int uniform_type, int count) { SetShaderValueV(shader, loc_index, value, uniform_type, count); }
inline void set_shader_value_matrix(Shader shader, int loc_index, Matrix mat) { SetShaderValueMatrix(shader, loc_index, mat); }
inline void set_shader_value_texture(Shader shader, int loc_index, Texture2D texture) { SetShaderValueTexture(shader, loc_index, texture); }
inline void unload_shader(Shader shader) { UnloadShader(shader); }

inline Ray get_screen_to_world_ray(Vector2 position, Camera camera) { return GetScreenToWorldRay(position, camera); }
inline Ray get_screen_to_world_ray_ex(Vector2 position, Camera camera, int width, int height) { return GetScreenToWorldRayEx(position, camera, width, height); }
inline Vector2 get_world_to_screen(Vector3 position, Camera camera) { return GetWorldToScreen(position, camera); }
inline Vector2 get_world_to_screen_ex(Vector3 position, Camera camera, int width, int height) { return GetWorldToScreenEx(position, camera, width, height); }
inline Vector2 get_world_to_screen_2d(Vector2 position, Camera2D camera) { return GetWorldToScreen2D(position, camera); }
inline Vector2 get_screen_to_world_2d(Vector2 position, Camera2D camera) { return GetScreenToWorld2D(position, camera); }
inline Matrix get_camera_matrix(Camera camera) { return GetCameraMatrix(camera); }
inline Matrix get_camera_matrix_2d(Camera2D camera) { return GetCameraMatrix2D(camera); }

inline void set_target_fps(int fps) { SetTargetFPS(fps); }
inline float get_frame_time() { return GetFrameTime(); }
inline double get_time() { return GetTime(); }
inline int get_fps() { return GetFPS(); }

inline void swap_screen_buffer() { SwapScreenBuffer(); }
inline void poll_input_events() { PollInputEvents(); }
inline void wait_time(double seconds) { WaitTime(seconds); }

inline void set_random_seed(unsigned int seed) { SetRandomSeed(seed); }
inline int get_random_value(int min, int max) { return GetRandomValue(min, max); }
inline int *load_random_sequence(unsigned int count, int min, int max) { return LoadRandomSequence(count, min, max); }
inline void unload_random_sequence(int *sequence) { UnloadRandomSequence(sequence); }

inline void take_screenshot(const char *file_name) { TakeScreenshot(file_name); }
inline void set_config_flags(unsigned int flags) { SetConfigFlags(flags); }
inline void open_url(const char *url) { OpenURL(url); }
inline void set_trace_log_level(int log_level) { SetTraceLogLevel(log_level); }
inline void *mem_alloc(unsigned int size) { return MemAlloc(size); }
inline void *mem_realloc(void *ptr, unsigned int size) { return MemRealloc(ptr, size); }
inline void mem_free(void *ptr) { MemFree(ptr); }
inline void set_trace_log_callback(TraceLogCallback callback) { SetTraceLogCallback(callback); }
inline void set_load_file_data_callback(LoadFileDataCallback callback) { SetLoadFileDataCallback(callback); }
inline void set_save_file_data_callback(SaveFileDataCallback callback) { SetSaveFileDataCallback(callback); }
inline void set_load_file_text_callback(LoadFileTextCallback callback) { SetLoadFileTextCallback(callback); }
inline void set_save_file_text_callback(SaveFileTextCallback callback) { SetSaveFileTextCallback(callback); }

inline unsigned char *load_file_data(const char *file_name, int *data_size) { return LoadFileData(file_name, data_size); }
inline void unload_file_data(unsigned char *data) { UnloadFileData(data); }
inline bool save_file_data(const char *file_name, void *data, int data_size) { return SaveFileData(file_name, data, data_size); }
inline bool export_data_as_code(const unsigned char *data, int data_size, const char *file_name) { return ExportDataAsCode(data, data_size, file_name); }
inline char *load_file_text(const char *file_name) { return LoadFileText(file_name); }
inline void unload_file_text(char *text) { UnloadFileText(text); }
inline bool save_file_text(const char *file_name, char *text) { return SaveFileText(file_name, text); }

inline bool file_exists(const char *file_name) { return FileExists(file_name); }
inline bool directory_exists(const char *dir_path) { return DirectoryExists(dir_path); }
inline bool is_file_extension(const char *file_name, const char *ext) { return IsFileExtension(file_name, ext); }
inline int get_file_length(const char *file_name) { return GetFileLength(file_name); }
inline const char *get_file_extension(const char *file_name) { return GetFileExtension(file_name); }
inline const char *get_file_name(const char *file_path) { return GetFileName(file_path); }
inline const char *get_file_name_without_ext(const char *file_path) { return GetFileNameWithoutExt(file_path); }
inline const char *get_directory_path(const char *file_path) { return GetDirectoryPath(file_path); }
inline const char *get_prev_directory_path(const char *dir_path) { return GetPrevDirectoryPath(dir_path); }
inline const char *get_working_directory() { return GetWorkingDirectory(); }
inline const char *get_application_directory() { return GetApplicationDirectory(); }
inline int make_directory(const char *dir_path) { return MakeDirectory(dir_path); }
inline bool change_directory(const char *dir) { return ChangeDirectory(dir); }
inline bool is_path_file(const char *path) { return IsPathFile(path); }
inline bool is_file_name_valid(const char *file_name) { return IsFileNameValid(file_name); }
inline FilePathList load_directory_files(const char *dir_path) { return LoadDirectoryFiles(dir_path); }
inline FilePathList load_directory_files_ex(const char *base_path, const char *filter, bool scan_subdirs) { return LoadDirectoryFilesEx(base_path, filter, scan_subdirs); }
inline void unload_directory_files(FilePathList files) { UnloadDirectoryFiles(files); }
inline bool is_file_dropped() { return IsFileDropped(); }
inline FilePathList load_dropped_files() { return LoadDroppedFiles(); }
inline void unload_dropped_files(FilePathList files) { UnloadDroppedFiles(files); }
inline long get_file_mod_time(const char *file_name) { return GetFileModTime(file_name); }

inline unsigned char *compress_data(const unsigned char *data, int data_size, int *comp_data_size) { return CompressData(data, data_size, comp_data_size); }
inline unsigned char *decompress_data(const unsigned char *comp_data, int comp_data_size, int *data_size) { return DecompressData(comp_data, comp_data_size, data_size); }
inline char *encode_data_base64(const unsigned char *data, int data_size, int *output_size) { return EncodeDataBase64(data, data_size, output_size); }
inline unsigned char *decode_data_base64(const unsigned char *data, int *output_size) { return DecodeDataBase64(data, output_size); }
inline unsigned int compute_crc32(unsigned char *data, int data_size) { return ComputeCRC32(data, data_size); }
inline unsigned int *compute_md5(unsigned char *data, int data_size) { return ComputeMD5(data, data_size); }
inline unsigned int *compute_sha1(unsigned char *data, int data_size) { return ComputeSHA1(data, data_size); }

inline AutomationEventList load_automation_event_list(const char *file_name) { return LoadAutomationEventList(file_name); }
inline void unload_automation_event_list(AutomationEventList list) { UnloadAutomationEventList(list); }
inline bool export_automation_event_list(AutomationEventList list, const char *file_name) { return ExportAutomationEventList(list, file_name); }
inline void set_automation_event_list(AutomationEventList *list) { SetAutomationEventList(list); }
inline void set_automation_event_base_frame(int frame) { SetAutomationEventBaseFrame(frame); }
inline void start_automation_event_recording() { StartAutomationEventRecording(); }
inline void stop_automation_event_recording() { StopAutomationEventRecording(); }
inline void play_automation_event(AutomationEvent event) { PlayAutomationEvent(event); }

inline bool is_key_pressed(int key) { return IsKeyPressed(key); }
inline bool is_key_pressed_repeat(int key) { return IsKeyPressedRepeat(key); }
inline bool is_key_down(int key) { return IsKeyDown(key); }
inline bool is_key_released(int key) { return IsKeyReleased(key); }
inline bool is_key_up(int key) { return IsKeyUp(key); }
inline int get_key_pressed() { return GetKeyPressed(); }
inline int get_char_pressed() { return GetCharPressed(); }
inline void set_exit_key(int key) { SetExitKey(key); }

inline bool is_gamepad_available(int gamepad) { return IsGamepadAvailable(gamepad); }
inline const char *get_gamepad_name(int gamepad) { return GetGamepadName(gamepad); }
inline bool is_gamepad_button_pressed(int gamepad, int button) { return IsGamepadButtonPressed(gamepad, button); }
inline bool is_gamepad_button_down(int gamepad, int button) { return IsGamepadButtonDown(gamepad, button); }
inline bool is_gamepad_button_released(int gamepad, int button) { return IsGamepadButtonReleased(gamepad, button); }
inline bool is_gamepad_button_up(int gamepad, int button) { return IsGamepadButtonUp(gamepad, button); }
inline int get_gamepad_button_pressed() { return GetGamepadButtonPressed(); }
inline int get_gamepad_axis_count(int gamepad) { return GetGamepadAxisCount(gamepad); }
inline float get_gamepad_axis_movement(int gamepad, int axis) { return GetGamepadAxisMovement(gamepad, axis); }
inline int set_gamepad_mappings(const char *mappings) { return SetGamepadMappings(mappings); }
inline void set_gamepad_vibration(int gamepad, float left_motor, float right_motor, float duration) { SetGamepadVibration(gamepad, left_motor, right_motor, duration); }

inline bool is_mouse_button_pressed(int button) { return IsMouseButtonPressed(button); }
inline bool is_mouse_button_down(int button) { return IsMouseButtonDown(button); }
inline bool is_mouse_button_released(int button) { return IsMouseButtonReleased(button); }
inline bool is_mouse_button_up(int button) { return IsMouseButtonUp(button); }
inline int get_mouse_x() { return GetMouseX(); }
inline int get_mouse_y() { return GetMouseY(); }
inline Vector2 get_mouse_position() { return GetMousePosition(); }
inline Vector2 get_mouse_delta() { return GetMouseDelta(); }
inline void set_mouse_position(int x, int y) { SetMousePosition(x, y); }
inline void set_mouse_offset(int offset_x, int offset_y) { SetMouseOffset(offset_x, offset_y); }
inline void set_mouse_scale(float scale_x, float scale_y) { SetMouseScale(scale_x, scale_y); }
inline float get_mouse_wheel_move() { return GetMouseWheelMove(); }
inline Vector2 get_mouse_wheel_move_v() { return GetMouseWheelMoveV(); }
inline void set_mouse_cursor(int cursor) { SetMouseCursor(cursor); }

inline int get_touch_x() { return GetTouchX(); }
inline int get_touch_y() { return GetTouchY(); }
inline Vector2 get_touch_position(int index) { return GetTouchPosition(index); }
inline int get_touch_point_id(int index) { return GetTouchPointId(index); }
inline int get_touch_point_count() { return GetTouchPointCount(); }

inline void set_gestures_enabled(unsigned int flags) { SetGesturesEnabled(flags); }
inline bool is_gesture_detected(unsigned int gesture) { return IsGestureDetected(gesture); }
inline int get_gesture_detected() { return GetGestureDetected(); }
inline float get_gesture_hold_duration() { return GetGestureHoldDuration(); }
inline Vector2 get_gesture_drag_vector() { return GetGestureDragVector(); }
inline float get_gesture_drag_angle() { return GetGestureDragAngle(); }
inline Vector2 get_gesture_pinch_vector() { return GetGesturePinchVector(); }
inline float get_gesture_pinch_angle() { return GetGesturePinchAngle(); }

inline void update_camera(Camera *camera, int mode) { UpdateCamera(camera, mode); }
inline void update_camera_pro(Camera *camera, Vector3 movement, Vector3 rotation, float zoom) { UpdateCameraPro(camera, movement, rotation, zoom); }

inline void set_shapes_texture(Texture2D texture, Rectangle source) { SetShapesTexture(texture, source); }
inline Texture2D get_shapes_texture() { return GetShapesTexture(); }
inline Rectangle get_shapes_texture_rectangle() { return GetShapesTextureRectangle(); }
inline void draw_pixel(int pos_x, int pos_y, Color color) { DrawPixel(pos_x, pos_y, color); }
inline void draw_pixel_v(Vector2 position, Color color) { DrawPixelV(position, color); }
inline void draw_line(int start_pos_x, int start_pos_y, int end_pos_x, int end_pos_y, Color color) { DrawLine(start_pos_x, start_pos_y, end_pos_x, end_pos_y, color); }
inline void draw_line_v(Vector2 start_pos, Vector2 end_pos, Color color) { DrawLineV(start_pos, end_pos, color); }
inline void draw_line_ex(Vector2 start, Vector2 end, float thick, Color color) { DrawLineEx(start, end, thick, color); }
inline void draw_line_strip(const Vector2 *points, int point_count, Color color) { DrawLineStrip(points, point_count, color); }
inline void draw_line_bezier(Vector2 start_pos, Vector2 end_pos, float thick, Color color) { DrawLineBezier(start_pos, end_pos, thick, color); }
inline void draw_circle(int center_x, int center_y, float radius, Color color) { DrawCircle(center_x, center_y, radius, color); }
inline void draw_circle_sector(Vector2 center, float radius, float start_angle, float end_angle, int segments, Color color) { DrawCircleSector(center, radius, start_angle, end_angle, segments, color); }
inline void draw_circle_sector_lines(Vector2 center, float radius, float start_angle, float end_angle, int segments, Color color) { DrawCircleSectorLines(center, radius, start_angle, end_angle, segments, color); }
inline void draw_circle_gradient(int center_x, int center_y, float radius, Color inner, Color outer) { DrawCircleGradient(center_x, center_y, radius, inner, outer); }
inline void draw_circle_v(Vector2 center, float radius, Color color) { DrawCircleV(center, radius, color); }
inline void draw_circle_lines(int center_x, int center_y, float radius, Color color) { DrawCircleLines(center_x, center_y, radius, color); }
inline void draw_circle_lines_v(Vector2 center, float radius, Color color) { DrawCircleLinesV(center, radius, color); }
inline void draw_ellipse(int center_x, int center_y, float radius_h, float radius_v, Color color) { DrawEllipse(center_x, center_y, radius_h, radius_v, color); }
inline void draw_ellipse_lines(int center_x, int center_y, float radius_h, float radius_v, Color color) { DrawEllipseLines(center_x, center_y, radius_h, radius_v, color); }
inline void draw_ring(Vector2 center, float inner_radius, float outer_radius, float start_angle, float end_angle, int segments, Color color) { DrawRing(center, inner_radius, outer_radius, start_angle, end_angle, segments, color); }
inline void draw_ring_lines(Vector2 center, float inner_radius, float outer_radius, float start_angle, float end_angle, int segments, Color color) { DrawRingLines(center, inner_radius, outer_radius, start_angle, end_angle, segments, color); }
inline void draw_rectangle(int pos_x, int pos_y, int width, int height, Color color) { DrawRectangle(pos_x, pos_y, width, height, color); }
inline void draw_rectangle_v(Vector2 position, Vector2 size, Color color) { DrawRectangleV(position, size, color); }
inline void draw_rectangle_rec(Rectangle rec, Color color) { DrawRectangleRec(rec, color); }
inline void draw_rectangle_pro(Rectangle rec, Vector2 origin, float rotation, Color color) { DrawRectanglePro(rec, origin, rotation, color); }
inline void draw_rectangle_gradient_v(int pos_x, int pos_y, int width, int height, Color top, Color bottom) { DrawRectangleGradientV(pos_x, pos_y, width, height, top, bottom); }
inline void draw_rectangle_gradient_h(int pos_x, int pos_y, int width, int height, Color left, Color right) { DrawRectangleGradientH(pos_x, pos_y, width, height, left, right); }
inline void draw_rectangle_gradient_ex(Rectangle rec, Color top_left, Color bottom_left, Color top_right, Color bottom_right) { DrawRectangleGradientEx(rec, top_left, bottom_left, top_right, bottom_right); }
inline void draw_rectangle_lines(int pos_x, int pos_y, int width, int height, Color color) { DrawRectangleLines(pos_x, pos_y, width, height, color); }
inline void draw_rectangle_lines_ex(Rectangle rec, float line_thick, Color color) { DrawRectangleLinesEx(rec, line_thick, color); }
inline void draw_rectangle_rounded(Rectangle rec, float roundness, int segments, Color color) { DrawRectangleRounded(rec, roundness, segments, color); }
inline void draw_rectangle_rounded_lines(Rectangle rec, float roundness, int segments, Color color) { DrawRectangleRoundedLines(rec, roundness, segments, color); }
inline void draw_rectangle_rounded_lines_ex(Rectangle rec, float roundness, int segments, float line_thick, Color color) { DrawRectangleRoundedLinesEx(rec, roundness, segments, line_thick, color); }
inline void draw_triangle(Vector2 v1, Vector2 v2, Vector2 v3, Color color) { DrawTriangle(v1, v2, v3, color); }
inline void draw_triangle_lines(Vector2 v1, Vector2 v2, Vector2 v3, Color color) { DrawTriangleLines(v1, v2, v3, color); }
inline void draw_triangle_fan(const Vector2 *points, int point_count, Color color) { DrawTriangleFan(points, point_count, color); }
inline void draw_triangle_strip(const Vector2 *points, int point_count, Color color) { DrawTriangleStrip(points, point_count, color); }
inline void draw_poly(Vector2 center, int sides, float radius, float rotation, Color color) { DrawPoly(center, sides, radius, rotation, color); }
inline void draw_poly_lines(Vector2 center, int sides, float radius, float rotation, Color color) { DrawPolyLines(center, sides, radius, rotation, color); }
inline void draw_poly_lines_ex(Vector2 center, int sides, float radius, float rotation, float line_thick, Color color) { DrawPolyLinesEx(center, sides, radius, rotation, line_thick, color); }

inline void draw_spline_linear(const Vector2 *points, int point_count, float thick, Color color) { DrawSplineLinear(points, point_count, thick, color); }
inline void draw_spline_basis(const Vector2 *points, int point_count, float thick, Color color) { DrawSplineBasis(points, point_count, thick, color); }
inline void draw_spline_catmull_rom(const Vector2 *points, int point_count, float thick, Color color) { DrawSplineCatmullRom(points, point_count, thick, color); }
inline void draw_spline_bezier_quadratic(const Vector2 *points, int point_count, float thick, Color color) { DrawSplineBezierQuadratic(points, point_count, thick, color); }
inline void draw_spline_bezier_cubic(const Vector2 *points, int point_count, float thick, Color color) { DrawSplineBezierCubic(points, point_count, thick, color); }
inline void draw_spline_segment_linear(Vector2 p1, Vector2 p2, float thick, Color color) { DrawSplineSegmentLinear(p1, p2, thick, color); }
inline void draw_spline_segment_basis(Vector2 p1, Vector2 p2, Vector2 p3, Vector2 p4, float thick, Color color) { DrawSplineSegmentBasis(p1, p2, p3, p4, thick, color); }
inline void draw_spline_segment_catmull_rom(Vector2 p1, Vector2 p2, Vector2 p3, Vector2 p4, float thick, Color color) { DrawSplineSegmentCatmullRom(p1, p2, p3, p4, thick, color); }
inline void draw_spline_segment_bezier_quadratic(Vector2 p1, Vector2 c2, Vector2 p3, float thick, Color color) { DrawSplineSegmentBezierQuadratic(p1, c2, p3, thick, color); }
inline void draw_spline_segment_bezier_cubic(Vector2 p1, Vector2 c2, Vector2 c3, Vector2 p4, float thick, Color color) { DrawSplineSegmentBezierCubic(p1, c2, c3, p4, thick, color); }
inline Vector2 get_spline_point_linear(Vector2 start_pos, Vector2 end_pos, float t) { return GetSplinePointLinear(start_pos, end_pos, t); }
inline Vector2 get_spline_point_basis(Vector2 p1, Vector2 p2, Vector2 p3, Vector2 p4, float t) { return GetSplinePointBasis(p1, p2, p3, p4, t); }
inline Vector2 get_spline_point_catmull_rom(Vector2 p1, Vector2 p2, Vector2 p3, Vector2 p4, float t) { return GetSplinePointCatmullRom(p1, p2, p3, p4, t); }
inline Vector2 get_spline_point_bezier_quad(Vector2 p1, Vector2 c2, Vector2 p3, float t) { return GetSplinePointBezierQuad(p1, c2, p3, t); }
inline Vector2 get_spline_point_bezier_cubic(Vector2 p1, Vector2 c2, Vector2 c3, Vector2 p4, float t) { return GetSplinePointBezierCubic(p1, c2, c3, p4, t); }

inline bool check_collision_recs(Rectangle rec1, Rectangle rec2) { return CheckCollisionRecs(rec1, rec2); }
inline bool check_collision_circles(Vector2 center1, float radius1, Vector2 center2, float radius2) { return CheckCollisionCircles(center1, radius1, center2, radius2); }
inline bool check_collision_circle_rec(Vector2 center, float radius, Rectangle rec) { return CheckCollisionCircleRec(center, radius, rec); }
inline bool check_collision_circle_line(Vector2 center, float radius, Vector2 p1, Vector2 p2) { return CheckCollisionCircleLine(center, radius, p1, p2); }
inline bool check_collision_point_rec(Vector2 point, Rectangle rec) { return CheckCollisionPointRec(point, rec); }
inline bool check_collision_point_circle(Vector2 point, Vector2 center, float radius) { return CheckCollisionPointCircle(point, center, radius); }
inline bool check_collision_point_triangle(Vector2 point, Vector2 p1, Vector2 p2, Vector2 p3) { return CheckCollisionPointTriangle(point, p1, p2, p3); }
inline bool check_collision_point_line(Vector2 point, Vector2 p1, Vector2 p2, int threshold) { return CheckCollisionPointLine(point, p1, p2, threshold); }
inline bool check_collision_point_poly(Vector2 point, const Vector2 *points, int point_count) { return CheckCollisionPointPoly(point, points, point_count); }
inline bool check_collision_lines(Vector2 start_pos1, Vector2 end_pos1, Vector2 start_pos2, Vector2 end_pos2, Vector2 *collision_point) { return CheckCollisionLines(start_pos1, end_pos1, start_pos2, end_pos2, collision_point); }
inline Rectangle get_collision_rec(Rectangle rec1, Rectangle rec2) { return GetCollisionRec(rec1, rec2); }

inline Image load_image(const char *file_name) { return LoadImage(file_name); }
inline Image load_image_raw(const char *file_name, int width, int height, int format, int header_size) { return LoadImageRaw(file_name, width, height, format, header_size); }
inline Image load_image_anim(const char *file_name, int *frames) { return LoadImageAnim(file_name, frames); }
inline Image load_image_anim_from_memory(const char *file_type, const unsigned char *file_data, int data_size, int *frames) { return LoadImageAnimFromMemory(file_type, file_data, data_size, frames); }
inline Image load_image_from_memory(const char *file_type, const unsigned char *file_data, int data_size) { return LoadImageFromMemory(file_type, file_data, data_size); }
inline Image load_image_from_texture(Texture2D texture) { return LoadImageFromTexture(texture); }
inline Image load_image_from_screen() { return LoadImageFromScreen(); }
inline bool is_image_valid(Image image) { return IsImageValid(image); }
inline void unload_image(Image image) { UnloadImage(image); }
inline bool export_image(Image image, const char *file_name) { return ExportImage(image, file_name); }
inline unsigned char *export_image_to_memory(Image image, const char *file_type, int *file_size) { return ExportImageToMemory(image, file_type, file_size); }
inline bool export_image_as_code(Image image, const char *file_name) { return ExportImageAsCode(image, file_name); }

inline Image gen_image_color(int width, int height, Color color) { return GenImageColor(width, height, color); }
inline Image gen_image_gradient_linear(int width, int height, int direction, Color start, Color end) { return GenImageGradientLinear(width, height, direction, start, end); }
inline Image gen_image_gradient_radial(int width, int height, float density, Color inner, Color outer) { return GenImageGradientRadial(width, height, density, inner, outer); }
inline Image gen_image_gradient_square(int width, int height, float density, Color inner, Color outer) { return GenImageGradientSquare(width, height, density, inner, outer); }
inline Image gen_image_checked(int width, int height, int checks_x, int checks_y, Color col1, Color col2) { return GenImageChecked(width, height, checks_x, checks_y, col1, col2); }
inline Image gen_image_white_noise(int width, int height, float factor) { return GenImageWhiteNoise(width, height, factor); }
inline Image gen_image_perlin_noise(int width, int height, int offset_x, int offset_y, float scale) { return GenImagePerlinNoise(width, height, offset_x, offset_y, scale); }
inline Image gen_image_cellular(int width, int height, int tile_size) { return GenImageCellular(width, height, tile_size); }
inline Image gen_image_text(int width, int height, const char *text) { return GenImageText(width, height, text); }

inline Image image_copy(Image image) { return ImageCopy(image); }
inline Image image_from_image(Image image, Rectangle rec) { return ImageFromImage(image, rec); }
inline Image image_from_channel(Image image, int selected_channel) { return ImageFromChannel(image, selected_channel); }
inline Image image_text(const char *text, int font_size, Color color) { return ImageText(text, font_size, color); }
inline Image image_text_ex(Font font, const char *text, float font_size, float spacing, Color tint) { return ImageTextEx(font, text, font_size, spacing, tint); }
inline void image_format(Image *image, int new_format) { ImageFormat(image, new_format); }
inline void image_to_pot(Image *image, Color fill) { ImageToPOT(image, fill); }
inline void image_crop(Image *image, Rectangle crop) { ImageCrop(image, crop); }
inline void image_alpha_crop(Image *image, float threshold) { ImageAlphaCrop(image, threshold); }
inline void image_alpha_clear(Image *image, Color color, float threshold) { ImageAlphaClear(image, color, threshold); }
inline void image_alpha_mask(Image *image, Image alpha_mask) { ImageAlphaMask(image, alpha_mask); }
inline void image_alpha_premultiply(Image *image) { ImageAlphaPremultiply(image); }
inline void image_blur_gaussian(Image *image, int blur_size) { ImageBlurGaussian(image, blur_size); }
inline void image_kernel_convolution(Image *image, const float *kernel, int kernel_size) { ImageKernelConvolution(image, kernel, kernel_size); }
inline void image_resize(Image *image, int new_width, int new_height) { ImageResize(image, new_width, new_height); }
inline void image_resize_nn(Image *image, int new_width, int new_height) { ImageResizeNN(image, new_width, new_height); }
inline void image_resize_canvas(Image *image, int new_width, int new_height, int offset_x, int offset_y, Color fill) { ImageResizeCanvas(image, new_width, new_height, offset_x, offset_y, fill); }
inline void image_mipmaps(Image *image) { ImageMipmaps(image); }
inline void image_dither(Image *image, int r_bpp, int g_bpp, int b_bpp, int a_bpp) { ImageDither(image, r_bpp, g_bpp, b_bpp, a_bpp); }
inline void image_flip_vertical(Image *image) { ImageFlipVertical(image); }
inline void image_flip_horizontal(Image *image) { ImageFlipHorizontal(image); }
inline void image_rotate(Image *image, int degrees) { ImageRotate(image, degrees); }
inline void image_rotate_cw(Image *image) { ImageRotateCW(image); }
inline void image_rotate_ccw(Image *image) { ImageRotateCCW(image); }
inline void image_color_tint(Image *image, Color color) { ImageColorTint(image, color); }
inline void image_color_invert(Image *image) { ImageColorInvert(image); }
inline void image_color_grayscale(Image *image) { ImageColorGrayscale(image); }
inline void image_color_contrast(Image *image, float contrast) { ImageColorContrast(image, contrast); }
inline void image_color_brightness(Image *image, int brightness) { ImageColorBrightness(image, brightness); }
inline void image_color_replace(Image *image, Color color, Color replace) { ImageColorReplace(image, color, replace); }
inline Color *load_image_colors(Image image) { return LoadImageColors(image); }
inline Color *load_image_palette(Image image, int max_palette_size, int *color_count) { return LoadImagePalette(image, max_palette_size, color_count); }
inline void unload_image_colors(Color *colors) { UnloadImageColors(colors); }
inline void unload_image_palette(Color *colors) { UnloadImagePalette(colors); }
inline Rectangle get_image_alpha_border(Image image, float threshold) { return GetImageAlphaBorder(image, threshold); }
inline Color get_image_color(Image image, int x, int y) { return GetImageColor(image, x, y); }

inline void image_clear_background(Image *dst, Color color) { ImageClearBackground(dst, color); }
inline void image_draw_pixel(Image *dst, int pos_x, int pos_y, Color color) { ImageDrawPixel(dst, pos_x, pos_y, color); }
inline void image_draw_pixel_v(Image *dst, Vector2 position, Color color) { ImageDrawPixelV(dst, position, color); }
inline void image_draw_line(Image *dst, int start_pos_x, int start_pos_y, int end_pos_x, int end_pos_y, Color color) { ImageDrawLine(dst, start_pos_x, start_pos_y, end_pos_x, end_pos_y, color); }
inline void image_draw_line_v(Image *dst, Vector2 start, Vector2 end, Color color) { ImageDrawLineV(dst, start, end, color); }
inline void image_draw_line_ex(Image *dst, Vector2 start, Vector2 end, int thick, Color color) { ImageDrawLineEx(dst, start, end, thick, color); }
inline void image_draw_circle(Image *dst, int center_x, int center_y, int radius, Color color) { ImageDrawCircle(dst, center_x, center_y, radius, color); }
inline void image_draw_circle_v(Image *dst, Vector2 center, int radius, Color color) { ImageDrawCircleV(dst, center, radius, color); }
inline void image_draw_circle_lines(Image *dst, int center_x, int center_y, int radius, Color color) { ImageDrawCircleLines(dst, center_x, center_y, radius, color); }
inline void image_draw_circle_lines_v(Image *dst, Vector2 center, int radius, Color color) { ImageDrawCircleLinesV(dst, center, radius, color); }
inline void image_draw_rectangle(Image *dst, int pos_x, int pos_y, int width, int height, Color color) { ImageDrawRectangle(dst, pos_x, pos_y, width, height, color); }
inline void image_draw_rectangle_v(Image *dst, Vector2 position, Vector2 size, Color color) { ImageDrawRectangleV(dst, position, size, color); }
inline void image_draw_rectangle_rec(Image *dst, Rectangle rec, Color color) { ImageDrawRectangleRec(dst, rec, color); }
inline void image_draw_rectangle_lines(Image *dst, Rectangle rec, int thick, Color color) { ImageDrawRectangleLines(dst, rec, thick, color); }
inline void image_draw_triangle(Image *dst, Vector2 v1, Vector2 v2, Vector2 v3, Color color) { ImageDrawTriangle(dst, v1, v2, v3, color); }
inline void image_draw_triangle_ex(Image *dst, Vector2 v1, Vector2 v2, Vector2 v3, Color c1, Color c2, Color c3) { ImageDrawTriangleEx(dst, v1, v2, v3, c1, c2, c3); }
inline void image_draw_triangle_lines(Image *dst, Vector2 v1, Vector2 v2, Vector2 v3, Color color) { ImageDrawTriangleLines(dst, v1, v2, v3, color); }
inline void image_draw_triangle_fan(Image *dst, Vector2 *points, int point_count, Color color) { ImageDrawTriangleFan(dst, points, point_count, color); }
inline void image_draw_triangle_strip(Image *dst, Vector2 *points, int point_count, Color color) { ImageDrawTriangleStrip(dst, points, point_count, color); }
inline void image_draw(Image *dst, Image src, Rectangle src_rec, Rectangle dst_rec, Color tint) { ImageDraw(dst, src, src_rec, dst_rec, tint); }
inline void image_draw_text(Image *dst, const char *text, int pos_x, int pos_y, int font_size, Color color) { ImageDrawText(dst, text, pos_x, pos_y, font_size, color); }
inline void image_draw_text_ex(Image *dst, Font font, const char *text, Vector2 position, float font_size, float spacing, Color tint) { ImageDrawTextEx(dst, font, text, position, font_size, spacing, tint); }

inline Texture2D load_texture(const char *file_name) { return LoadTexture(file_name); }
inline Texture2D load_texture_from_image(Image image) { return LoadTextureFromImage(image); }
inline TextureCubemap load_texture_cubemap(Image image, int layout) { return LoadTextureCubemap(image, layout); }
inline RenderTexture2D load_render_texture(int width, int height) { return LoadRenderTexture(width, height); }
inline bool is_texture_valid(Texture2D texture) { return IsTextureValid(texture); }
inline void unload_texture(Texture2D texture) { UnloadTexture(texture); }
inline bool is_render_texture_valid(RenderTexture2D target) { return IsRenderTextureValid(target); }
inline void unload_render_texture(RenderTexture2D target) { UnloadRenderTexture(target); }
inline void update_texture(Texture2D texture, const void *pixels) { UpdateTexture(texture, pixels); }
inline void update_texture_rec(Texture2D texture, Rectangle rec, const void *pixels) { UpdateTextureRec(texture, rec, pixels); }

inline void gen_texture_mipmaps(Texture2D *texture) { GenTextureMipmaps(texture); }
inline void set_texture_filter(Texture2D texture, int filter) { SetTextureFilter(texture, filter); }
inline void set_texture_wrap(Texture2D texture, int wrap) { SetTextureWrap(texture, wrap); }

inline void draw_texture(Texture2D texture, int pos_x, int pos_y, Color tint) { DrawTexture(texture, pos_x, pos_y, tint); }
inline void draw_texture_v(Texture2D texture, Vector2 position, Color tint) { DrawTextureV(texture, position, tint); }
inline void draw_texture_ex(Texture2D texture, Vector2 position, float rotation, float scale, Color tint) { DrawTextureEx(texture, position, rotation, scale, tint); }
inline void draw_texture_rec(Texture2D texture, Rectangle source, Vector2 position, Color tint) { DrawTextureRec(texture, source, position, tint); }
inline void draw_texture_pro(Texture2D texture, Rectangle source, Rectangle dest, Vector2 origin, float rotation, Color tint) { DrawTexturePro(texture, source, dest, origin, rotation, tint); }
inline void draw_texture_npatch(Texture2D texture, NPatchInfo n_patch_info, Rectangle dest, Vector2 origin, float rotation, Color tint) { DrawTextureNPatch(texture, n_patch_info, dest, origin, rotation, tint); }

inline bool color_is_equal(Color col1, Color col2) { return ColorIsEqual(col1, col2); }
inline Color fade(Color color, float alpha) { return Fade(color, alpha); }
inline int color_to_int(Color color) { return ColorToInt(color); }
inline Vector4 color_normalize(Color color) { return ColorNormalize(color); }
inline Color color_from_normalized(Vector4 normalized) { return ColorFromNormalized(normalized); }
inline Vector3 color_to_hsv(Color color) { return ColorToHSV(color); }
inline Color color_from_hsv(float hue, float saturation, float value) { return ColorFromHSV(hue, saturation, value); }
inline Color color_tint(Color color, Color tint) { return ColorTint(color, tint); }
inline Color color_brightness(Color color, float factor) { return ColorBrightness(color, factor); }
inline Color color_contrast(Color color, float contrast) { return ColorContrast(color, contrast); }
inline Color color_alpha(Color color, float alpha) { return ColorAlpha(color, alpha); }
inline Color color_alpha_blend(Color dst, Color src, Color tint) { return ColorAlphaBlend(dst, src, tint); }
inline Color color_lerp(Color color1, Color color2, float factor) { return ColorLerp(color1, color2, factor); }
inline Color get_color(unsigned int hex_value) { return GetColor(hex_value); }
inline Color get_pixel_color(void *src_ptr, int format) { return GetPixelColor(src_ptr, format); }
inline void set_pixel_color(void *dst_ptr, Color color, int format) { SetPixelColor(dst_ptr, color, format); }
inline int get_pixel_data_size(int width, int height, int format) { return GetPixelDataSize(width, height, format); }

inline Font get_font_default() { return GetFontDefault(); }
inline Font load_font(const char *file_name) { return LoadFont(file_name); }
inline Font load_font_ex(const char *file_name, int font_size, int *codepoints, int codepoint_count) { return LoadFontEx(file_name, font_size, codepoints, codepoint_count); }
inline Font load_font_from_image(Image image, Color key, int first_char) { return LoadFontFromImage(image, key, first_char); }
inline Font load_font_from_memory(const char *file_type, const unsigned char *file_data, int data_size, int font_size, int *codepoints, int codepoint_count) { return LoadFontFromMemory(file_type, file_data, data_size, font_size, codepoints, codepoint_count); }
inline bool is_font_valid(Font font) { return IsFontValid(font); }
inline GlyphInfo *load_font_data(const unsigned char *file_data, int data_size, int font_size, int *codepoints, int codepoint_count, int type) { return LoadFontData(file_data, data_size, font_size, codepoints, codepoint_count, type); }
inline Image gen_image_font_atlas(const GlyphInfo *glyphs, Rectangle **glyph_recs, int glyph_count, int font_size, int padding, int pack_method) { return GenImageFontAtlas(glyphs, glyph_recs, glyph_count, font_size, padding, pack_method); }
inline void unload_font_data(GlyphInfo *glyphs, int glyph_count) { UnloadFontData(glyphs, glyph_count); }
inline void unload_font(Font font) { UnloadFont(font); }
inline bool export_font_as_code(Font font, const char *file_name) { return ExportFontAsCode(font, file_name); }

inline void draw_fps(int pos_x, int pos_y) { DrawFPS(pos_x, pos_y); }
inline void draw_text(const char *text, int pos_x, int pos_y, int font_size, Color color) { DrawText(text, pos_x, pos_y, font_size, color); }
inline void draw_text_ex(Font font, const char *text, Vector2 position, float font_size, float spacing, Color tint) { DrawTextEx(font, text, position, font_size, spacing, tint); }
inline void draw_text_pro(Font font, const char *text, Vector2 position, Vector2 origin, float rotation, float font_size, float spacing, Color tint) { DrawTextPro(font, text, position, origin, rotation, font_size, spacing, tint); }
inline void draw_text_codepoint(Font font, int codepoint, Vector2 position, float font_size, Color tint) { DrawTextCodepoint(font, codepoint, position, font_size, tint); }
inline void draw_text_codepoints(Font font, const int *codepoints, int codepoint_count, Vector2 position, float font_size, float spacing, Color tint) { DrawTextCodepoints(font, codepoints, codepoint_count, position, font_size, spacing, tint); }

inline void set_text_line_spacing(int spacing) { SetTextLineSpacing(spacing); }
inline int measure_text(const char *text, int font_size) { return MeasureText(text, font_size); }
inline Vector2 measure_text_ex(Font font, const char *text, float font_size, float spacing) { return MeasureTextEx(font, text, font_size, spacing); }
inline int get_glyph_index(Font font, int codepoint) { return GetGlyphIndex(font, codepoint); }
inline GlyphInfo get_glyph_info(Font font, int codepoint) { return GetGlyphInfo(font, codepoint); }
inline Rectangle get_glyph_atlas_rec(Font font, int codepoint) { return GetGlyphAtlasRec(font, codepoint); }

inline char *load_utf8(const int *codepoints, int length) { return LoadUTF8(codepoints, length); }
inline void unload_utf8(char *text) { UnloadUTF8(text); }
inline int *load_codepoints(const char *text, int *count) { return LoadCodepoints(text, count); }
inline void unload_codepoints(int *codepoints) { UnloadCodepoints(codepoints); }
inline int get_codepoint_count(const char *text) { return GetCodepointCount(text); }
inline int get_codepoint(const char *text, int *codepoint_size) { return GetCodepoint(text, codepoint_size); }
inline int get_codepoint_next(const char *text, int *codepoint_size) { return GetCodepointNext(text, codepoint_size); }
inline int get_codepoint_previous(const char *text, int *codepoint_size) { return GetCodepointPrevious(text, codepoint_size); }
inline const char *codepoint_to_utf8(int codepoint, int *utf8_size) { return CodepointToUTF8(codepoint, utf8_size); }

inline int text_copy(char *dst, const char *src) { return TextCopy(dst, src); }
inline bool text_is_equal(const char *text1, const char *text2) { return TextIsEqual(text1, text2); }
inline unsigned int text_length(const char *text) { return TextLength(text); }
inline const char *text_subtext(const char *text, int position, int length) { return TextSubtext(text, position, length); }
inline char *text_replace(const char *text, const char *replace, const char *by) { return TextReplace(text, replace, by); }
inline char *text_insert(const char *text, const char *insert, int position) { return TextInsert(text, insert, position); }
inline const char *text_join(const char **text_list, int count, const char *delimiter) { return TextJoin(text_list, count, delimiter); }
inline const char **text_split(const char *text, char delimiter, int *count) { return TextSplit(text, delimiter, count); }
inline void text_append(char *text, const char *append, int *position) { TextAppend(text, append, position); }
inline int text_find_index(const char *text, const char *find) { return TextFindIndex(text, find); }
inline const char *text_to_upper(const char *text) { return TextToUpper(text); }
inline const char *text_to_lower(const char *text) { return TextToLower(text); }
inline const char *text_to_pascal(const char *text) { return TextToPascal(text); }
inline const char *text_to_snake(const char *text) { return TextToSnake(text); }
inline const char *text_to_camel(const char *text) { return TextToCamel(text); }
inline int text_to_integer(const char *text) { return TextToInteger(text); }
inline float text_to_float(const char *text) { return TextToFloat(text); }

inline void draw_line_3d(Vector3 start_pos, Vector3 end_pos, Color color) { DrawLine3D(start_pos, end_pos, color); }
inline void draw_point_3d(Vector3 position, Color color) { DrawPoint3D(position, color); }
inline void draw_circle_3d(Vector3 center, float radius, Vector3 rotation_axis, float rotation_angle, Color color) { DrawCircle3D(center, radius, rotation_axis, rotation_angle, color); }
inline void draw_triangle_3d(Vector3 v1, Vector3 v2, Vector3 v3, Color color) { DrawTriangle3D(v1, v2, v3, color); }
inline void draw_triangle_strip_3d(const Vector3 *points, int point_count, Color color) { DrawTriangleStrip3D(points, point_count, color); }
inline void draw_cube(Vector3 position, float width, float height, float length, Color color) { DrawCube(position, width, height, length, color); }
inline void draw_cube_v(Vector3 position, Vector3 size, Color color) { DrawCubeV(position, size, color); }
inline void draw_cube_wires(Vector3 position, float width, float height, float length, Color color) { DrawCubeWires(position, width, height, length, color); }
inline void draw_cube_wires_v(Vector3 position, Vector3 size, Color color) { DrawCubeWiresV(position, size, color); }
inline void draw_sphere(Vector3 center_pos, float radius, Color color) { DrawSphere(center_pos, radius, color); }
inline void draw_sphere_ex(Vector3 center_pos, float radius, int rings, int slices, Color color) { DrawSphereEx(center_pos, radius, rings, slices, color); }
inline void draw_sphere_wires(Vector3 center_pos, float radius, int rings, int slices, Color color) { DrawSphereWires(center_pos, radius, rings, slices, color); }
inline void draw_cylinder(Vector3 position, float radius_top, float radius_bottom, float height, int slices, Color color) { DrawCylinder(position, radius_top, radius_bottom, height, slices, color); }
inline void draw_cylinder_ex(Vector3 start_pos, Vector3 end_pos, float start_radius, float end_radius, int sides, Color color) { DrawCylinderEx(start_pos, end_pos, start_radius, end_radius, sides, color); }
inline void draw_cylinder_wires(Vector3 position, float radius_top, float radius_bottom, float height, int slices, Color color) { DrawCylinderWires(position, radius_top, radius_bottom, height, slices, color); }
inline void draw_cylinder_wires_ex(Vector3 start_pos, Vector3 end_pos, float start_radius, float end_radius, int sides, Color color) { DrawCylinderWiresEx(start_pos, end_pos, start_radius, end_radius, sides, color); }
inline void draw_capsule(Vector3 start_pos, Vector3 end_pos, float radius, int slices, int rings, Color color) { DrawCapsule(start_pos, end_pos, radius, slices, rings, color); }
inline void draw_capsule_wires(Vector3 start_pos, Vector3 end_pos, float radius, int slices, int rings, Color color) { DrawCapsuleWires(start_pos, end_pos, radius, slices, rings, color); }
inline void draw_plane(Vector3 center_pos, Vector2 size, Color color) { DrawPlane(center_pos, size, color); }
inline void draw_ray(Ray ray, Color color) { DrawRay(ray, color); }
inline void draw_grid(int slices, float spacing) { DrawGrid(slices, spacing); }

inline Model load_model(const char *file_name) { return LoadModel(file_name); }
inline Model load_model_from_mesh(Mesh mesh) { return LoadModelFromMesh(mesh); }
inline bool is_model_valid(Model model) { return IsModelValid(model); }
inline void unload_model(Model model) { UnloadModel(model); }
inline BoundingBox get_model_bounding_box(Model model) { return GetModelBoundingBox(model); }
inline void draw_model(Model model, Vector3 position, float scale, Color tint) { DrawModel(model, position, scale, tint); }
inline void draw_model_ex(Model model, Vector3 position, Vector3 rotation_axis, float rotation_angle, Vector3 scale, Color tint) { DrawModelEx(model, position, rotation_axis, rotation_angle, scale, tint); }
inline void draw_model_wires(Model model, Vector3 position, float scale, Color tint) { DrawModelWires(model, position, scale, tint); }
inline void draw_model_wires_ex(Model model, Vector3 position, Vector3 rotation_axis, float rotation_angle, Vector3 scale, Color tint) { DrawModelWiresEx(model, position, rotation_axis, rotation_angle, scale, tint); }
inline void draw_model_points(Model model, Vector3 position, float scale, Color tint) { DrawModelPoints(model, position, scale, tint); }
inline void draw_model_points_ex(Model model, Vector3 position, Vector3 rotation_axis, float rotation_angle, Vector3 scale, Color tint) { DrawModelPointsEx(model, position, rotation_axis, rotation_angle, scale, tint); }
inline void draw_bounding_box(BoundingBox box, Color color) { DrawBoundingBox(box, color); }
inline void draw_billboard(Camera camera, Texture2D texture, Vector3 position, float scale, Color tint) { DrawBillboard(camera, texture, position, scale, tint); }
inline void draw_billboard_rec(Camera camera, Texture2D texture, Rectangle source, Vector3 position, Vector2 size, Color tint) { DrawBillboardRec(camera, texture, source, position, size, tint); }
inline void draw_billboard_pro(Camera camera, Texture2D texture, Rectangle source, Vector3 position, Vector3 up, Vector2 size, Vector2 origin, float rotation, Color tint) { DrawBillboardPro(camera, texture, source, position, up, size, origin, rotation, tint); }

inline void upload_mesh(Mesh *mesh, bool dynamic) { UploadMesh(mesh, dynamic); }
inline void update_mesh_buffer(Mesh mesh, int index, const void *data, int data_size, int offset) { UpdateMeshBuffer(mesh, index, data, data_size, offset); }
inline void unload_mesh(Mesh mesh) { UnloadMesh(mesh); }
inline void draw_mesh(Mesh mesh, Material material, Matrix transform) { DrawMesh(mesh, material, transform); }
inline void draw_mesh_instanced(Mesh mesh, Material material, const Matrix *transforms, int instances) { DrawMeshInstanced(mesh, material, transforms, instances); }
inline BoundingBox get_mesh_bounding_box(Mesh mesh) { return GetMeshBoundingBox(mesh); }
inline void gen_mesh_tangents(Mesh *mesh) { GenMeshTangents(mesh); }
inline bool export_mesh(Mesh mesh, const char *file_name) { return ExportMesh(mesh, file_name); }
inline bool export_mesh_as_code(Mesh mesh, const char *file_name) { return ExportMeshAsCode(mesh, file_name); }
inline Mesh gen_mesh_poly(int sides, float radius) { return GenMeshPoly(sides, radius); }
inline Mesh gen_mesh_plane(float width, float length, int res_x, int res_z) { return GenMeshPlane(width, length, res_x, res_z); }
inline Mesh gen_mesh_cube(float width, float height, float length) { return GenMeshCube(width, height, length); }
inline Mesh gen_mesh_sphere(float radius, int rings, int slices) { return GenMeshSphere(radius, rings, slices); }
inline Mesh gen_mesh_hemi_sphere(float radius, int rings, int slices) { return GenMeshHemiSphere(radius, rings, slices); }
inline Mesh gen_mesh_cylinder(float radius, float height, int slices) { return GenMeshCylinder(radius, height, slices); }
inline Mesh gen_mesh_cone(float radius, float height, int slices) { return GenMeshCone(radius, height, slices); }
inline Mesh gen_mesh_torus(float radius, float size, int rad_seg, int sides) { return GenMeshTorus(radius, size, rad_seg, sides); }
inline Mesh gen_mesh_knot(float radius, float size, int rad_seg, int sides) { return GenMeshKnot(radius, size, rad_seg, sides); }
inline Mesh gen_mesh_heightmap(Image heightmap, Vector3 size) { return GenMeshHeightmap(heightmap, size); }
inline Mesh gen_mesh_cubicmap(Image cubicmap, Vector3 cube_size) { return GenMeshCubicmap(cubicmap, cube_size); }

inline Material *load_materials(const char *file_name, int *material_count) { return LoadMaterials(file_name, material_count); }
inline Material load_material_default() { return LoadMaterialDefault(); }
inline bool is_material_valid(Material material) { return IsMaterialValid(material); }
inline void unload_material(Material material) { UnloadMaterial(material); }
inline void set_material_texture(Material *material, int map_type, Texture2D texture) { SetMaterialTexture(material, map_type, texture); }
inline void set_model_mesh_material(Model *model, int mesh_id, int material_id) { SetModelMeshMaterial(model, mesh_id, material_id); }

inline ModelAnimation *load_model_animations(const char *file_name, int *anim_count) { return LoadModelAnimations(file_name, anim_count); }
inline void update_model_animation(Model model, ModelAnimation anim, int frame) { UpdateModelAnimation(model, anim, frame); }
inline void update_model_animation_bones(Model model, ModelAnimation anim, int frame) { UpdateModelAnimationBones(model, anim, frame); }
inline void unload_model_animation(ModelAnimation anim) { UnloadModelAnimation(anim); }
inline void unload_model_animations(ModelAnimation *animations, int anim_count) { UnloadModelAnimations(animations, anim_count); }
inline bool is_model_animation_valid(Model model, ModelAnimation anim) { return IsModelAnimationValid(model, anim); }

inline bool check_collision_spheres(Vector3 center1, float radius1, Vector3 center2, float radius2) { return CheckCollisionSpheres(center1, radius1, center2, radius2); }
inline bool check_collision_boxes(BoundingBox box1, BoundingBox box2) { return CheckCollisionBoxes(box1, box2); }
inline bool check_collision_box_sphere(BoundingBox box, Vector3 center, float radius) { return CheckCollisionBoxSphere(box, center, radius); }
inline RayCollision get_ray_collision_sphere(Ray ray, Vector3 center, float radius) { return GetRayCollisionSphere(ray, center, radius); }
inline RayCollision get_ray_collision_box(Ray ray, BoundingBox box) { return GetRayCollisionBox(ray, box); }
inline RayCollision get_ray_collision_mesh(Ray ray, Mesh mesh, Matrix transform) { return GetRayCollisionMesh(ray, mesh, transform); }
inline RayCollision get_ray_collision_triangle(Ray ray, Vector3 p1, Vector3 p2, Vector3 p3) { return GetRayCollisionTriangle(ray, p1, p2, p3); }
inline RayCollision get_ray_collision_quad(Ray ray, Vector3 p1, Vector3 p2, Vector3 p3, Vector3 p4) { return GetRayCollisionQuad(ray, p1, p2, p3, p4); }

inline void init_audio_device() { InitAudioDevice(); }
inline void close_audio_device() { CloseAudioDevice(); }
inline bool is_audio_device_ready() { return IsAudioDeviceReady(); }
inline void set_master_volume(float volume) { SetMasterVolume(volume); }
inline float get_master_volume() { return GetMasterVolume(); }
inline Wave load_wave(const char *file_name) { return LoadWave(file_name); }
inline Wave load_wave_from_memory(const char *file_type, const unsigned char *file_data, int data_size) { return LoadWaveFromMemory(file_type, file_data, data_size); }
inline bool is_wave_valid(Wave wave) { return IsWaveValid(wave); }
inline Sound load_sound(const char *file_name) { return LoadSound(file_name); }
inline Sound load_sound_from_wave(Wave wave) { return LoadSoundFromWave(wave); }
inline Sound load_sound_alias(Sound source) { return LoadSoundAlias(source); }
inline bool is_sound_valid(Sound sound) { return IsSoundValid(sound); }
inline void update_sound(Sound sound, const void *data, int sample_count) { UpdateSound(sound, data, sample_count); }
inline void unload_wave(Wave wave) { UnloadWave(wave); }
inline void unload_sound(Sound sound) { UnloadSound(sound); }
inline void unload_sound_alias(Sound alias) { UnloadSoundAlias(alias); }
inline bool export_wave(Wave wave, const char *file_name) { return ExportWave(wave, file_name); }
inline bool export_wave_as_code(Wave wave, const char *file_name) { return ExportWaveAsCode(wave, file_name); }
inline void play_sound(Sound sound) { PlaySound(sound); }
inline void stop_sound(Sound sound) { StopSound(sound); }
inline void pause_sound(Sound sound) { PauseSound(sound); }
inline void resume_sound(Sound sound) { ResumeSound(sound); }
inline bool is_sound_playing(Sound sound) { return IsSoundPlaying(sound); }
inline void set_sound_volume(Sound sound, float volume) { SetSoundVolume(sound, volume); }
inline void set_sound_pitch(Sound sound, float pitch) { SetSoundPitch(sound, pitch); }
inline void set_sound_pan(Sound sound, float pan) { SetSoundPan(sound, pan); }
inline Wave wave_copy(Wave wave) { return WaveCopy(wave); }
inline void wave_crop(Wave *wave, int init_frame, int final_frame) { WaveCrop(wave, init_frame, final_frame); }
inline void wave_format(Wave *wave, int sample_rate, int sample_size, int channels) { WaveFormat(wave, sample_rate, sample_size, channels); }
inline float *load_wave_samples(Wave wave) { return LoadWaveSamples(wave); }
inline void unload_wave_samples(float *samples) { UnloadWaveSamples(samples); }
inline Music load_music_stream(const char *file_name) { return LoadMusicStream(file_name); }
inline Music load_music_stream_from_memory(const char *file_type, const unsigned char *data, int data_size) { return LoadMusicStreamFromMemory(file_type, data, data_size); }
inline bool is_music_valid(Music music) { return IsMusicValid(music); }
inline void unload_music_stream(Music music) { UnloadMusicStream(music); }
inline void play_music_stream(Music music) { PlayMusicStream(music); }
inline bool is_music_stream_playing(Music music) { return IsMusicStreamPlaying(music); }
inline void update_music_stream(Music music) { UpdateMusicStream(music); }
inline void stop_music_stream(Music music) { StopMusicStream(music); }
inline void pause_music_stream(Music music) { PauseMusicStream(music); }
inline void resume_music_stream(Music music) { ResumeMusicStream(music); }
inline void seek_music_stream(Music music, float position) { SeekMusicStream(music, position); }
inline void set_music_volume(Music music, float volume) { SetMusicVolume(music, volume); }
inline void set_music_pitch(Music music, float pitch) { SetMusicPitch(music, pitch); }
inline void set_music_pan(Music music, float pan) { SetMusicPan(music, pan); }
inline float get_music_time_length(Music music) { return GetMusicTimeLength(music); }
inline float get_music_time_played(Music music) { return GetMusicTimePlayed(music); }
inline AudioStream load_audio_stream(unsigned int sample_rate, unsigned int sample_size, unsigned int channels) { return LoadAudioStream(sample_rate, sample_size, channels); }
inline bool is_audio_stream_valid(AudioStream stream) { return IsAudioStreamValid(stream); }
inline void unload_audio_stream(AudioStream stream) { UnloadAudioStream(stream); }
inline void update_audio_stream(AudioStream stream, const void *data, int frame_count) { UpdateAudioStream(stream, data, frame_count); }
inline bool is_audio_stream_processed(AudioStream stream) { return IsAudioStreamProcessed(stream); }
inline void play_audio_stream(AudioStream stream) { PlayAudioStream(stream); }
inline void pause_audio_stream(AudioStream stream) { PauseAudioStream(stream); }
inline void resume_audio_stream(AudioStream stream) { ResumeAudioStream(stream); }
inline bool is_audio_stream_playing(AudioStream stream) { return IsAudioStreamPlaying(stream); }
inline void stop_audio_stream(AudioStream stream) { StopAudioStream(stream); }
inline void set_audio_stream_volume(AudioStream stream, float volume) { SetAudioStreamVolume(stream, volume); }
inline void set_audio_stream_pitch(AudioStream stream, float pitch) { SetAudioStreamPitch(stream, pitch); }
inline void set_audio_stream_pan(AudioStream stream, float pan) { SetAudioStreamPan(stream, pan); }
inline void set_audio_stream_buffer_size_default(int size) { SetAudioStreamBufferSizeDefault(size); }
inline void set_audio_stream_callback(AudioStream stream, AudioCallback callback) { SetAudioStreamCallback(stream, callback); }
inline void attach_audio_stream_processor(AudioStream stream, AudioCallback processor) { AttachAudioStreamProcessor(stream, processor); }
inline void detach_audio_stream_processor(AudioStream stream, AudioCallback processor) { DetachAudioStreamProcessor(stream, processor); }
inline void attach_audio_mixed_processor(AudioCallback processor) { AttachAudioMixedProcessor(processor); }
inline void detach_audio_mixed_processor(AudioCallback processor) { DetachAudioMixedProcessor(processor); }
// clang-format on
} // namespace rl

#endif // BEAKOMETRY_RAYLIB_HPP