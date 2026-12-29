/* LBPMATCH module=EBOOT.BIN start=0x089dc178 end=0x089dc218 symbol=FUN_089dc178 lang=c++ cc=gcc404u-Os rodata=0x08bab59c */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Held_089dc178 {
    char unk_00[20];
    void *storage;          /* +0x14 */
};

struct Item_089dc178 {
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3(); virtual void slot4();
    virtual void slot5(); virtual void slot6(); virtual void slot7(); virtual void slot8(); virtual void slot9();
    virtual void slot10(); virtual void slot11(); virtual void slot12(); virtual void slot13(); virtual void slot14();
    virtual void slot15(); virtual void slot16(); virtual void slot17(); virtual void slot18();
    virtual Held_089dc178 *held();
};

struct Fade_089dc178 {
    int unk_00;
    float amount;           /* +0x04 */
    unsigned char active;   /* +0x08 */
    char unk_09[23];
    V4 unk_20;
    V4 unk_30;

    void reset()
    {
        active = 0;
        amount = 1.0f;
        unk_30 = unk_20;
    }
};

struct Owner_089dc178 {
    char unk_00[12];
    Item_089dc178 *unk_0c;
    Item_089dc178 *unk_10;
    char unk_14[44];
    Fade_089dc178 fade;     /* +0x40 */
};

extern "C" {
void FUN_08a9e0cc(void *);
void FUN_089e0914(Owner_089dc178 *owner);

static inline void drop_storage(Item_089dc178 *item)
{
    if (item) {
        Held_089dc178 *held = item->held();
        FUN_08a9e0cc(held->storage);
        held->storage = 0;
    }
}

void FUN_089dc178(Owner_089dc178 *owner)
{
    drop_storage(owner->unk_10);
    drop_storage(owner->unk_0c);
    owner->fade.reset();
    FUN_089e0914(owner);
}
}
// Near miss, 7 words differ. What differs: only two registers: retail has the fade pointer in v0 and the high half of 1.0f in v1, ours the other way round.
// Tried without success: every order of the three statements of reset(), the constant as a parameter and as an extern const, V4 stored through an address, -O2 (17 words).
// near miss from lane ad1229-v07 (unreviewed)
