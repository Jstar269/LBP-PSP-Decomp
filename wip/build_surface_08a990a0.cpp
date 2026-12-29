/* LBPMATCH module=EBOOT.BIN start=0x08a990a0 end=0x08a99128 symbol=FUN_08a990a0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Surface_08a990a0;
struct Outline_08a990a0 {
    char unk_00[40];
    int count;
};
struct Image_08a990a0 {
    char unk_00[8];
    void *data;
};
struct SurfaceView_08a990a0 {
    char data[204];
};
struct Surface_08a990a0 {
    struct Ops {
        void *slots_00[25];
        Outline_08a990a0 *(*outline)(Surface_08a990a0 *);
    } *ops;
    char unk_04[388];
    Image_08a990a0 *image;
    char unk_18c[192];
    SurfaceView_08a990a0 *view;
    int format;
    void *texture;
};
extern "C" {
    void *FUN_08add994(void *data, int format, int unk, int size);
    void *FUN_08a9e838(unsigned size);
    void FUN_08a2f3b4(SurfaceView_08a990a0 *view, void *texture, int unk);
}

extern "C" bool FUN_08a990a0(Surface_08a990a0 *self)
{
    Outline_08a990a0 *outline = self->ops->outline(self);
    if (outline && outline->count > 0) {
        self->texture = FUN_08add994(self->image->data, self->format, 0, 64);
        SurfaceView_08a990a0 *view = static_cast<SurfaceView_08a990a0 *>(FUN_08a9e838(sizeof(SurfaceView_08a990a0)));
        FUN_08a2f3b4(view, self->texture, 0);
        self->view = view;
        return true;
    }
    return false;
}
// 38 words against 34 with -O2. Retail holds the result in v1 (mv v1,0 in the delay slot of the first test, li v1,1 at the
// end, mv v0,v1) and has one epilogue; here GCC uses v0 and writes the epilogue twice. The rest is the same.
// With gcc404xs-Os it is 34 words, 24 differ: one epilogue, but the result is set by li v0,1 / j / mv v0,0.
// Ruled out: early returns, a flag set to false first, bool, int and unsigned char results, C and C++, the body in an
// inline helper, a virtual call for the outline, the profiles gcc404x, gcc404xsg, gcc402x and gcc171.
// near miss from lane ad1227-s11 (unreviewed)
