/* LBPMATCH module=EBOOT.BIN start=0x08b96a8c end=0x08b96b04 symbol=FUN_08b96a8c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/FUN_08b9715c.c; exact match verified; names and types await human review. */
#include "lbp/parts_types.h"
extern struct ExpandedParts *FUN_08b9674c(struct ExpandedParts *, struct ExpandedParts *, struct ExpandedParts *);
extern unsigned long long FUN_08b97614(struct ExpandedParts *);

unsigned long long FUN_08b96a8c(unsigned leftLow, int leftHigh, unsigned rightLow, int rightHigh)
{
    struct PackedWords left = { leftLow, leftHigh };
    struct PackedWords right = { rightLow, rightHigh };
    struct ExpandedParts first, second, result;
    FUN_08b978f8(&left, &first);
    FUN_08b978f8(&right, &second);
    second.sign ^= 1;
    return FUN_08b97614(FUN_08b9674c(&first, &second, &result));
}
