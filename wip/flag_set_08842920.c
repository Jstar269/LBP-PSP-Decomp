/* LBPMATCH module=EBOOT.BIN start=0x08842920 end=0x08842a24 symbol=FUN_08842920 lang=c99 cc=gcc404xs-Os rodata=0x08bae180 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/rd3a_holder.h"

struct Rec_08842920 {
    int unk_00;
    int count_a;
    int count_b;
    unsigned char bits[1];
};

struct State_08842920 {
    unsigned char unk_00[4];
    unsigned char dirty;
    unsigned char unk_05[3];
    struct HolderRef *holder;
};

extern struct Rec_08842920 *FUN_0891d6e4(void *p);

static inline unsigned int bit_offset(struct State_08842920 *s, int target)
{
    unsigned int off = 0;
    int i;
    for (i = 0; i < 5; i++) {
        if (i == target)
            break;
        switch (i) {
        case 0:
        case 1:
        case 4:
            off += 1;
            break;
        case 2:
            off += FUN_0891d6e4(s->holder->base_cell)->count_a;
            break;
        case 3:
            off += FUN_0891d6e4(s->holder->base_cell)->count_b;
            break;
        }
    }
    return off;
}

static inline void set_bit_08842920(unsigned char *bits, unsigned int bit, unsigned char on)
{
    unsigned int mask = 1u << (bit & 7);
    unsigned char *byte = &bits[bit >> 3];
    if (on)
        *byte = (unsigned char)(mask | *byte);
    else
        *byte = (unsigned char)(*byte & ~mask);
}

void FUN_08842920(struct State_08842920 *s, unsigned char on)
{
    unsigned int bit = bit_offset(s, 4);
    struct Rec_08842920 *r = FUN_0891d6e4(s->holder->base_cell);
    set_bit_08842920(r->bits, bit, on);
    s->dirty = 1;
}
// NEAR 13 instrs (63/65 words): retail computes 1<<(bit&7) before byte addr and duplicates lbu inside both if/else with andi a0,0xff in beqz delay slot; ruled out uint/uchar mask, inline set_bit, expr order.
// near miss from lane ad1227-m07 (unreviewed)
