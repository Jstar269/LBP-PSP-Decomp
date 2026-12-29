/* LBPMATCH module=EBOOT.BIN start=0x0898e764 end=0x0898e874 symbol=FUN_0898e764 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/text_concat.h"

struct Image_0898e764;
struct ByteBuffer_0898e764 {
    int unk_00[3];
    unsigned size;
    int unk_10[3];
};
struct Thumbnail_0898e764 { char unk_00[68]; };
struct PictureRef_0898e764 {
    Image_0898e764 *image;
    int *count;
};
struct Writer_0898e764 {
    int unk_00;
    int state;
    Text name;
    ByteBuffer_0898e764 picture;
    ByteBuffer_0898e764 thumbnail;
    int owner;
    unsigned total;
};
extern const char DAT_08bc0ec4[];
extern "C" {
    void FUN_08a9c3ac(Text *, const TextView &);
    void *FUN_08a9e838(unsigned);
    void FUN_0898fe3c(Thumbnail_0898e764 *, int kind, int, const char *path);
    void FUN_0898f974(Thumbnail_0898e764 *, ByteBuffer_0898e764 *, const char *);
    ByteBuffer_0898e764 *FUN_08aaa110(ByteBuffer_0898e764 *);
    void FUN_089217b0(Image_0898e764 *, ByteBuffer_0898e764 *, int);
    void FUN_08aaa188(Image_0898e764 *, ByteBuffer_0898e764 *);
    unsigned FUN_08946920(unsigned);
    void FUN_08adb8a4(void *);
}
struct ThumbnailHolder_0898e764 {
    Thumbnail_0898e764 *block;
    ~ThumbnailHolder_0898e764()
    {
        if (block)
            FUN_08adb8a4(block);
    }
};
struct ThumbnailPtr_0898e764 : ThumbnailHolder_0898e764 {
    ThumbnailPtr_0898e764(Thumbnail_0898e764 *made) { block = made; }
};

inline Thumbnail_0898e764 *make_thumbnail(int kind, const char *path)
{
    Thumbnail_0898e764 *made = static_cast<Thumbnail_0898e764 *>(FUN_08a9e838(sizeof(Thumbnail_0898e764)));
    FUN_0898fe3c(made, kind, 0, path);
    return made;
}
inline unsigned space(const ByteBuffer_0898e764 &buffer) { return FUN_08946920(buffer.size); }

/* Writes a picture and its thumbnail into two buffers, and counts the space both take. */
extern "C" void FUN_0898e764(Writer_0898e764 *self, TextView name, const PictureRef_0898e764 &picture, int kind,
                             const char *path, int owner)
{
    self->state = 1;
    FUN_08a9c3ac(&self->name, name);
    self->owner = owner;
    ThumbnailPtr_0898e764 thumbnail(make_thumbnail(kind, path));
    FUN_0898f974(thumbnail.block, &self->thumbnail, DAT_08bc0ec4);
    ByteBuffer_0898e764 *out = FUN_08aaa110(&self->picture);
    FUN_089217b0(picture.image, out, 1);
    FUN_08aaa188(picture.image, &self->picture);
    self->total = FUN_08946920(self->picture.size);
    self->total += space(self->thumbnail);
}
// near miss: Retail keeps the address of the thumbnail buffer in s2 and that of the picture buffer in s0 (set after the call of 0x0898f974);
// here other registers. The holder of the thumbnail stays on the stack only when a base class frees it. The best variant had 12 words in place.
// near miss from lane ad1227-m17 (unreviewed)
