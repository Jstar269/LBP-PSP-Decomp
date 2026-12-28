/* LBPMATCH module=EBOOT.BIN start=0x08a8c808 end=0x08a8c904 symbol=FUN_08a8c808 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tc, GPT-6.3 Astra), after src/eboot/FUN_089900e0.c; exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"
struct Properties_08a8c808 {
    char base[756];
    int unk_2f4;
    unsigned char flag;
    char unk_2f9[7];
    char text[24];
    int unk_318;
    unsigned char enabled;
    SlotResource *first, *second;
    int unk_328;
};
extern void FUN_08a355d0(void *, const void *);
extern void FUN_08a9c5b0(void *, const void *);
void FUN_08a8c808(struct Properties_08a8c808 *dst, const struct Properties_08a8c808 *src) {
    FUN_08a355d0(dst, src);
    dst->unk_2f4 = src->unk_2f4;
    dst->flag = src->flag;
    dst->unk_318 = src->unk_318;
    FUN_08a9c5b0(dst->text, src->text);
    dst->enabled = src->enabled;
    assignResource(&dst->first, src->first);
    assignResource(&dst->second, src->second);
    dst->unk_328 = src->unk_328;
}
