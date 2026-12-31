#ifndef LBP_MENU_THEME_H
#define LBP_MENU_THEME_H
/* One color of the theme, a byte in each word. */
struct ThemeColor {
    unsigned red, green, blue, alpha;
};
/* Values of the page theme (LabelContext::theme). */
struct ThemeValues {
    int inner_gap, gap;
    int unk_08;                       /* +0x08: passed to 0x0896e1e8 */
    int unk_0c;                       /* +0x0c: passed to 0x0896e114 */
    short height;
    unsigned char unk_12[0x20 - 0x12];
    ThemeColor color_20;
    ThemeColor color_30;

    unsigned plainColour() const { return (color_20.alpha << 24) + (color_20.blue << 16) + (color_20.green << 8) + color_20.red; }
    unsigned markedColour() const { return (color_30.alpha << 24) + (color_30.blue << 16) + (color_30.green << 8) + color_30.red; }
};
struct ThemeData { unsigned char unk_00[12]; ThemeValues *values; };
struct ThemeHandle { int unk_00; ThemeData *data; };

#endif
