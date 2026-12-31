#ifndef LBP_WIDGET_SET_08A68DF4_H
#define LBP_WIDGET_SET_08A68DF4_H
/* An object with a set of four widgets that it switches off together. Members are named by their offset. */
#include "lbp/widget_0896b048.h"

struct WidgetSetOwner;

struct WidgetSet {
    int unk_00;
    float unk_04;
    unsigned char unk_08;
    struct WidgetSetOwner *owner;
    int unk_10;
    struct Widget_0896b048 *widgets[4];
};

struct WidgetSetOwner {
    char unk_00[588];
    unsigned char unk_24c;
    unsigned char unk_24d;
    unsigned char unk_24e;
    unsigned char unk_24f;
    char unk_250[36];
    float unk_274, unk_278;
    char pad_27c[4];
    struct WidgetSet set;
    char unk_2a4[12];
    unsigned flags;
};
extern void FUN_0896b048(struct Widget_0896b048 *widget, unsigned char on);
extern void FUN_08a655b8(struct WidgetSetOwner *owner);

static inline void switchOff(struct WidgetSet *set)
{
    set->unk_00 = 0;
    set->unk_08 = 0;
    FUN_0896b048(set->widgets[0], 0);
    FUN_0896b048(set->widgets[1], 0);
    FUN_0896b048(set->widgets[2], 0);
    FUN_0896b048(set->widgets[3], 0);
    FUN_08a655b8(set->owner);
}
#endif
