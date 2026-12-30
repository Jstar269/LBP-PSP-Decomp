#ifndef LBP_WIDGET_GEOMETRY_H
#define LBP_WIDGET_GEOMETRY_H
/* Widget offsets and bounds in pixels. */
struct WidgetPoint {
    short x, y;
};
struct WidgetRect {
    short x, y, w, h;
#ifdef __cplusplus
    WidgetRect() : x(0), y(0), w(0), h(0) {}
#endif
};
#endif
