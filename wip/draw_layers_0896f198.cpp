/* LBPMATCH module=EBOOT.BIN start=0x0896f198 end=0x0896f2b0 symbol=FUN_0896f198 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Painter_0896f198;
struct Background_0896f198;
struct Pointer_0896f198;
struct Root_0896f198 {
    char unk_00[12];
    Painter_0896f198 *painter;
    Background_0896f198 *background;
    char unk_14[117];
    bool hidden;
    bool plain;
};
struct Textures_0896f198 {
    int frame;
};
extern Textures_0896f198 *DAT_08bf0380;
extern Pointer_0896f198 *DAT_08be85f8;
extern "C" {
    void FUN_089694b0(Painter_0896f198 *);
    void FUN_08969bb8(Painter_0896f198 *);
    void FUN_0896f13c(Root_0896f198 *, Painter_0896f198 *, int layer);
    void FUN_0896b6a0(Background_0896f198 *, Painter_0896f198 *);
    void FUN_089670bc(Pointer_0896f198 *, Painter_0896f198 *);
    void FUN_08966ca0(Pointer_0896f198 *, Painter_0896f198 *);
    void FUN_08968ecc(Painter_0896f198 *);
    void FUN_089690c8(Painter_0896f198 *);
}

/* Draws the eight layers of the screen; the pointer is drawn between and after them. */
extern "C" void FUN_0896f198(Root_0896f198 *self)
{
    Painter_0896f198 *painter = self->painter;
    FUN_089694b0(painter);
    FUN_08969bb8(painter);
    if (!self->hidden) {
        ++DAT_08bf0380->frame;
        for (int i = 0; i < 5; ++i)
            FUN_0896f13c(self, painter, i);
        if (!self->plain) {
            FUN_0896b6a0(self->background, painter);
            if (DAT_08be85f8)
                FUN_089670bc(DAT_08be85f8, painter);
        }
        for (int i = 5; i < 8; ++i)
            FUN_0896f13c(self, painter, i);
        if (!self->plain && DAT_08be85f8)
            FUN_08966ca0(DAT_08be85f8, painter);
    }
    FUN_0896f13c(self, painter, 7);
    FUN_08968ecc(painter);
    FUN_089690c8(painter);
}
// NEAR: Only s1 and s2 are swapped (retail: object s1, counter s2), and one copy of s1 to a0 is missing from a delay slot.
// Ruled out: shared and separate counters, unsigned and short counters, an inline helper for the loop, other tests of the flags.
// near miss from lane ad1227-m10 (unreviewed)
