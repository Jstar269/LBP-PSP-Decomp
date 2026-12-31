/* LBPMATCH module=EBOOT.BIN start=0x0890910c end=0x08909418 symbol=FUN_0890910c lang=c++ cc=gcc404xs-Os rodata=0x08bab614 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/text_concat.h"
#include "lbp/app_selection_0890910c.h"
#include "lbp/name_entry_0898e428.h"

struct Rd3dSlotTable;
/* A picture reference that is let go: its release is out of line. */
struct OldPicture_0890910c : Shared<Picture> {
    ~OldPicture_0890910c();
};
struct PackedPicture_0890910c;
extern "C" void FUN_08908e20(OldPicture_0890910c *);
extern "C" void FUN_088b7c7c(PackedPicture_0890910c *, SelectedObject_0890910c *);
inline OldPicture_0890910c::~OldPicture_0890910c() { FUN_08908e20(this); }
/* The picture that is taken of the thing. */
struct PackedPicture_0890910c : Shared<Picture> {
    PackedPicture_0890910c(const ThingRef &from) { FUN_088b7c7c(this, from.object); }
    ~PackedPicture_0890910c() { FUN_08826f00(this); }
    void reset()
    {
        OldPicture_0890910c old;
        old.object = object;
        object = 0;
        old.count = count;
        count = 0;
    }
};
struct Pack_0890910c {
    int state;
    char unk_04[12];
    Text unk_10, unk_28;
    Buffer28_0898e428 unk_40, unk_5c;
    int size;
};
struct Upload_0890910c {
    char unk_00[16];
    Text name;
    char unk_28[16];
    Pack_0890910c pack;
    char unk_b8[16];
    NameEntry_0898e428 cover;
};
struct TimedSender_0892c57c;
extern Rd3dSlotTable *DAT_08be8600;
extern const char *DAT_08bdbd10, *DAT_08bdbe08;
extern TimedSender_0892c57c *DAT_08bedb18;
extern "C" {
    int FUN_089e64a0(Rd3dSlotTable *, int kind);
    int FUN_089e6750(Rd3dSlotTable *, int kind);
    int FUN_089e53a0(Rd3dSlotTable *, int kind, int);
    void FUN_08a9e39c();
    void FUN_08a9cf68(Text *, const char *format, ...);
    void FUN_08908bb4(Pack_0890910c *, const TextView &);
    void FUN_0898e764(NameEntry_0898e428 *, const TextView &, PackedPicture_0890910c *, int, const char *path, int);
    void FUN_08a9de28();
    bool FUN_0892d1bc(TimedSender_0892c57c *, int size);
    void FUN_0898e428(NameEntry_0898e428 *);
    void FUN_08908ae4(Pack_0890910c *);
}

/* Packs the level with its picture under the next free name; 2 and the size when there is no room for it. */
extern "C" int FUN_0890910c(Upload_0890910c *self, int *missing)
{
    int result = 1;
    if (FUN_089e64a0(DAT_08be8600, 3) < 100) {
        FUN_08a9e39c();
        ThingResult current = FUN_089ecaa8()->getSelection()->current();
        ThingRef thing(current);
        PackedPicture_0890910c packed(thing);
        result = 3;
        if (packed.object) {
            Pack_0890910c &pack = self->pack;
            NameEntry_0898e428 &cover = self->cover;
            int number = FUN_089e6750(DAT_08be8600, 3);
            FUN_08a9cf68(&self->name, "%s%d", DAT_08bdbd10, number);
            Text path(TextView(self->name) + TextView(DAT_08bdbe08));
            FUN_08908bb4(&pack, TextView(path));
            FUN_0898e764(&cover, TextView(self->name), &packed, 12, path.start, 3);
            packed.reset();
            FUN_08a9de28();
            int size = pack.size + cover.size;
            int more = FUN_089e53a0(DAT_08be8600, 3, 1);
            if (more >= 0)
                size += more;
            if (!FUN_0892d1bc(DAT_08bedb18, size)) {
                FUN_08921858(&self->pack.unk_40);
                FUN_08921858(&self->pack.unk_5c);
                FUN_08a9c6b0(&self->pack.unk_10, 1);
                FUN_08a9c6b0(&self->pack.unk_28, 1);
                pack.size = 0;
                self->pack.state = 0;
                FUN_0898e428(&cover);
                *missing = size;
                result = 2;
            } else {
                FUN_08908ae4(&pack);
                *missing = 0;
                result = 0;
            }
        }
    }
    return result;
}
