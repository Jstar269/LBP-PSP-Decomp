/* LBPMATCH module=EBOOT.BIN start=0x088156d4 end=0x088157d4 symbol=FUN_088156d4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium), after src/eboot/apply_resource_088c3c24.cpp; near miss, NOT exact. */
#include "lbp/text_concat.h"

extern void *DAT_08bf03b8;

extern "C" void FUN_08a9d390(void *, unsigned int);

struct __attribute__((aligned(8))) NumberText_088156d4 {
    char data[24];
    NumberText_088156d4(unsigned int value) { FUN_08a9d390(this, value); }
    ~NumberText_088156d4() { FUN_08a9bff8(reinterpret_cast<Text *>(this)); }
};

struct Handle_088156d4 {
    void *p;
};

struct Item_088156d4 {
    int unk_00;
    unsigned int id;
};

struct Owner_088156d4 {
    char unk_00[956];
    unsigned int id_a;
    char unk_3c0[1192 - 960];
    unsigned int id_b;
    char unk_4ac[1516 - 1196];
    int map;
};

extern "C" void FUN_0880f88c(Owner_088156d4 *self, Item_088156d4 *item, void *out);
extern "C" Handle_088156d4 *FUN_0880f20c(Handle_088156d4 *out, unsigned int id);
extern "C" void FUN_089703c8(void *target, Handle_088156d4 *h);
extern "C" void FUN_08970b6c(void *p);
extern "C" Item_088156d4 **FUN_0880f178(void *map, const unsigned int *key);

struct OwnedHandle_088156d4 {
    Handle_088156d4 h;
    OwnedHandle_088156d4(unsigned int id) { FUN_0880f20c(&h, id); }
    ~OwnedHandle_088156d4()
    {
        if (h.p)
            FUN_08970b6c(h.p);
    }
};

extern "C" void FUN_088156d4(Owner_088156d4 *self, Item_088156d4 *item)
{
    int dummy;
    FUN_0880f88c(self, item, &dummy);
    if (item->id == self->id_a) {
        {
            OwnedHandle_088156d4 oh(4037);
            FUN_089703c8(DAT_08bf03b8, &oh.h);
        }
        (NumberText_088156d4(0xffffffffu));
        self->id_a = 0xffffffffu;
    }
    if (item->id == self->id_b) {
        (NumberText_088156d4(0xffffffffu));
        self->id_b = 0xffffffffu;
    }
    unsigned int key = item->id;
    *FUN_0880f178(&self->map, &key) = item;
}
// NEAR 44 instrs (62/64 words): frame 96 and all stack offsets match via aligned(8) NumberText; register allocation swaps s3/s4/s5 and places mv a2,sp before prologue save; ruled out 2 vs 3 arg call, OwnedHandle scope.
// near miss from lane ad1227-m07 (unreviewed)
