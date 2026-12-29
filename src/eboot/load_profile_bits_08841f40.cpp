/* LBPMATCH module=EBOOT.BIN start=0x08841f40 end=0x08842178 symbol=FUN_08841f40 lang=c++ cc=gcc404xs-Os lits=pool rodata=0x08bae108 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/profile_bits_08841aac.h"
#include "lbp/text_concat.h"

struct Resources_08841f40 {
    char pad_00[668];
    int mode;
};
extern Resources_08841f40 *DAT_08be85fc;
extern "C" {
    SlotResource *FUN_08aaaa80(void *, const Text &);
    void *FUN_0895a96c();
    void FUN_08841634(void *, bool);
    void *FUN_08918d48();
    bool FUN_08918a10(void *);
    void FUN_089189b4(void *);
}

extern "C" void FUN_08841f40(Profile_08841aac *profile)
{
    Text path("myprofile/ps.bin");
    profile->resource = ResourceSlot(FUN_08aaaa80(DAT_08be84a8, path));
    ProfileSlot_08841aac &slot = profile->resource;
    unsigned bit = slot.offset(2);
    if (!slot.data()->mask(bit)) {
        int mode = DAT_08be85fc->mode;
        if (mode == 16 || mode == 8) {
            slot.data()->bits[0] |= 2;
            profile->dirty = true;
        }
    }
    void *settings = FUN_0895a96c();
    FUN_08841634(settings, slot.data()->test(1));
    if (!slot.data()->test(0)) {
        if (FUN_08918a10(FUN_08918d48()))
            FUN_089189b4(FUN_08918d48());
    } else if (!FUN_08918a10(FUN_08918d48())) {
        FUN_089189b4(FUN_08918d48());
    }
}
