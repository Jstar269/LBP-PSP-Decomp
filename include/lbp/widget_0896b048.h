#ifndef LBP_WIDGET_0896B048_H
#define LBP_WIDGET_0896B048_H

/* A widget: its flags (4: on), its parent and its rectangle. */
struct Widget_0896b048;
struct WidgetPoint { short x, y; };
struct WidgetRect { short x, y, w, h; };
struct WidgetVtable_0896b048 {
  void *unk_00[4];
  void (*childChanged)(struct Widget_0896b048 *, unsigned flags);
  void (*addOffset)(struct Widget_0896b048 *, struct WidgetPoint *offset);
  void *unk_18[2];
  void (*unk_20)(struct Widget_0896b048 *);
};
struct Widget_0896b048 {
  const struct WidgetVtable_0896b048 *vtable;
  unsigned flags;
  struct Widget_0896b048 *parent;
  struct WidgetRect rect;
};

#endif
