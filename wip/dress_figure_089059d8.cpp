/* LBPMATCH module=EBOOT.BIN start=0x089059d8 end=0x08905ee0 symbol=FUN_089059d8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/resource_loader_08904794.h"

union Colour_089059d8 { struct { unsigned char red, green, blue, alpha; }; unsigned word; };
struct Tint_089059d8 { float red; float green; float blue; };
inline Colour_089059d8 pack(float r, float g, float b)
{
    Colour_089059d8 c;
    c.red = static_cast<unsigned>(r * 255.0f);
    c.green = static_cast<unsigned>(g * 255.0f);
    c.blue = static_cast<unsigned>(b * 255.0f);
    c.alpha = 255;
    return c;
}
inline Colour_089059d8 make(const Tint_089059d8 &t) { return pack(t.red, t.green, t.blue); }
struct Palette_089059d8 {
    int unk_00;
    Tint_089059d8 tints[4];
    float scale;
};

struct PaletteResource_089059d8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual const Palette_089059d8 *palette();
};

struct Look_089059d8 {
    int unk_00[4];
    float scale;
    Colour_089059d8 first;
    Colour_089059d8 second;
    Colour_089059d8 third;
    Colour_089059d8 fourth;

    ~Look_089059d8();
};

struct Figure_089059d8 {
    char pad_00[476];
    Look_089059d8 *look;
};

extern "C" void FUN_08905700(Figure_089059d8 *figure, int part, int kind, const Look_089059d8 *look, const TextView *image, const TextView *palette);

/* Dresses a part of the figure with its look, coloured from a palette resource. */
extern "C" void FUN_089059d8(Figure_089059d8 *figure, int part, int kind, const TextView &paletteName, const TextView &imageName)
{
    TextView image = imageName;
    TextView name = paletteName;
    ResourceSlot palette(FUN_08aaaa80(DAT_08be84a8, reinterpret_cast<const Text *>(&name)));
    const Palette_089059d8 *colours = static_cast<PaletteResource_089059d8 *>(palette.ptr->payload)->palette();
    Look_089059d8 look = *figure->look;
    const Tint_089059d8 &t0 = colours->tints[0];
    const Tint_089059d8 &t1 = colours->tints[1];
    const Tint_089059d8 &t2 = colours->tints[2];
    const Tint_089059d8 &t3 = colours->tints[3];
    look.first = make(t0);
    look.second = make(t1);
    look.third = make(t2);
    look.fourth = make(t3);
    look.scale = colours->scale;
    FUN_08905700(figure, part, kind, &look, &image, &name);
}
// Differs (52 words, no word missing): retail loads name.length, image.text, name.text, image.length in that order, keeps the resource in s3 and the
// third and fourth colours in s4 and s5 (here s5, s3, s4), and swaps s7 and s8 for part and kind.
// Ruled out: the 24 orders of the four loads, part and kind as one pair by value, other handle classes, four forms of the colour type.
// Uses the lane's first headers, kept in try/not-accepted/include/lbp; the accepted types are SelectionItem, Screen_088ebf44, Panel_08906eac.
// near miss from lane ad1229-p27 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
