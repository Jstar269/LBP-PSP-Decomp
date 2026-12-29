/* LBPMATCH module=EBOOT.BIN start=0x08aa280c end=0x08aa292c symbol=_ZN10ClutImage8C1Eiib lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/clut_image_08aa280c.h"

extern "C" {
    void *FUN_08a9f058(unsigned size, unsigned alignment, const char *file, int line);
    void *FUN_08a9e81c(unsigned size, const char *function, int line);
    void *memset(void *to, int value, unsigned size);
}
inline void *operator new[](unsigned size, const char *function, int line) { return FUN_08a9e81c(size, function, line); }

ClutImage8::ClutImage8(int w, int h, bool video) : ImageBase(w, h), ImageTarget(w, h, 193), bytes(w, h)
{
    PixelBytes &target = bytes;
    int size = w * h;
    if (video) {
        colors = static_cast<unsigned *>(FUN_08a9f058(1024, 16, 0, 0));
        bytes.pixels = static_cast<unsigned char *>(FUN_08a9f058(size, 16, 0, 0));
        storage = 3;
    } else {
        unsigned char *made = new ("Ik::ClutImage8::ClutImage8(u32, u32, bool)", 51) unsigned char[size];
        colors = reinterpret_cast<unsigned *>(new ("Ik::ClutImage8::ClutImage8(u32, u32, bool)", 52) ImageColor[256]);
        target.pixels = made;
        storage = 1;
    }
    memset(colors, 255, 1024);
}
// near miss: 72 of 72 words, 8 off once aligned: retail stores the format (193) of the second base before the first vtable, ours behind the second.
// Ruled out: every order of the second base's fields, the constant inside its constructor, a setup function.
// near miss from lane ad1227-m20 (unreviewed)
