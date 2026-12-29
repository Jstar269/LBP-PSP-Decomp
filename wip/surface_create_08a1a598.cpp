/* LBPMATCH module=EBOOT.BIN start=0x08a1a598 end=0x08a1a67c symbol=FUN_08a1a598 lang=c++ cc=gcc404xsg-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
struct ScreenInfo_08a1a598 {
    int unk_00;
    int unk_04;
    unsigned int fb_base;
};

struct Size_08a1a598 {
    int w;
    int h;
};

extern "C" {
    ScreenInfo_08a1a598 *FUN_08a232c8(void);
    int FUN_08a23350(int x);
    extern void *DAT_08bc3680[];
    extern void *DAT_08bc36cc[];
    extern int DAT_08bcb448;
}

struct SubA_08a1a598 {
    void **vptr;
    int w;
    int h;
    int stride;
    int format;
    SubA_08a1a598(int width, int height, int s)
        : vptr(DAT_08bc36cc), w(width), h(height), stride(s), format(DAT_08bcb448)
    {}
};

struct SubB_08a1a598 {
    unsigned int pixels;
    int w;
    int stride;
    int h;
    SubB_08a1a598(unsigned int p, int width, int s, int height)
        : pixels(p), w(width), stride(s), h(height)
    {}
};

struct Surface_08a1a598 {
    void **vptr;
    int w;
    int h;
    SubA_08a1a598 sub_a;
    SubB_08a1a598 sub_b;

    Surface_08a1a598(int width, int height, unsigned int pixels)
        : w(width), h(height), sub_a(width, height, 512), sub_b(pixels, width, 512, height)
    {
        vptr = DAT_08bc3680;
    }
};

extern "C" Surface_08a1a598 *FUN_08a1a598(const Size_08a1a598 *size)
{
    ScreenInfo_08a1a598 *info = FUN_08a232c8();
    int h = size->h;
    int w = size->w;
    unsigned int fb = info->fb_base;
    int y = 136 - h / 2;
    int x = 240 - w / 2;
    unsigned int off = (unsigned int)(y * 512 + x) * 4;
    unsigned int pixels = fb + 0x4000000u + off;
    FUN_08a23350(1);
    return new Surface_08a1a598(w, h, pixels);
}
// NEAR 25 aligned / 25 in place (57/57 words): pixel offset arithmetic scheduling (w/h div-by-2 and lui 0x400) + store order of vptr/sub_a.format/sub_b.pixels.
// Fixed SubA (20B) + SubB (16B) layout to exact 48B. Ruled out: cc=gcc404xs-O2 vs gcc404xsg-O2, swapping w/h loads, initializer list vs ctor body.
// near miss from lane ad1227-m05 (unreviewed)
