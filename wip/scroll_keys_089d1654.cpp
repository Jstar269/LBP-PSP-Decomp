/* LBPMATCH module=EBOOT.BIN start=0x089d1654 end=0x089d1768 symbol=FUN_089d1654 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

struct ScrollPart;
struct ScrollVtable {
    void *slot_00[4];
    void (*slot_10)(ScrollPart *, int);
    void *slot_14[6];
    void (*slot_2c)(ScrollPart *, int);
};

struct Rect_089d1654 {
    short x, y, w, h;
};

struct Image_089d1654 {
    float x_x;
    char pad_04[16];
    float y_y;
    char pad_18[40];
    int anchor;
};

struct ScrollPart {
    const ScrollVtable *vt;
    unsigned flags;
    ScrollPart *parent;
    Rect_089d1654 rect;
    Image_089d1654 *image;

    void tell_parent(int what)
    {
        if (parent)
            parent->vt->slot_10(parent, what);
    }
    void move(short x, short y)
    {
        rect.x = x;
        rect.y = y;
        tell_parent(flags | 16);
        vt->slot_2c(this, 16);
    }
};

struct ScrollView {
    char pad_00[12];
    Rect_089d1654 rect;
    char pad_14[84];
    unsigned short step;
    ScrollPart *content;
};

struct KeyEvent_089d1654 {
    int unk_00;
    unsigned keys;
};

static inline __attribute__((always_inline)) V4 load_x(const float &f) { V4 r; __asm__("lv.s %x0, %1" : "=v"(r) : "m"(f)); return r; }

extern "C" {
void FUN_089e1a14(Image_089d1654 *, int, const Rect_089d1654 *, float, float);

static inline int larger(int a, int b) { return a < b ? b : a; }
static inline int smaller(int a, int b) { return a < b ? a : b; }

int FUN_089d1654(ScrollView *o, const KeyEvent_089d1654 *event)
{
    ScrollPart *content = o->content;
    short hidden = larger(content->rect.h - o->rect.h, 0);
    int top = content->rect.y;
    short y = top;
    short x, to;
    if (event->keys & 16) {
        if (y == 0)
            return 1;
        x = content->rect.x;
        to = smaller(y + o->step, 0);
    } else if (event->keys & 8) {
        if (y == -hidden)
            return 1;
        x = content->rect.x;
        to = larger(-hidden, y - o->step);
    } else
        return 1;
    if (top == to)
        return 0;
    content->move(x, to);
    Image_089d1654 *image = content->image;
    if (image) {
        float width = value(load_x(image->x_x));
        float height = value(load_x(image->y_y));
        FUN_089e1a14(image, image->anchor, &content->rect, width, height);
    }
    return 0;
}
}
// The saved copies of y, the keys and 0 are in other registers and the result 0 has a block of its own at the end. load_x (lv.s) is NOT in vector-lanes.txt: with scalar_raw the compiler keeps an unset register in C400 over the calls (74 words instead of 70).
// near miss from lane ad1229-v13 (unreviewed)
