#ifndef LBP_LABEL_STYLE_08975AB4_H
#define LBP_LABEL_STYLE_08975AB4_H
/* Caption and screen styles owned by the label context. */
extern "C" void FUN_08975ab4(void *p);
extern "C" void FUN_08a9e0cc(void *p);

struct LabelStyle {
    int unk_00;
    struct FontData_0897641c *font;
    float scale;
    ~LabelStyle() { FUN_08975ab4(this); }
    void operator delete(void *p) { FUN_08a9e0cc(p); }
};
#endif
