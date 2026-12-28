/* LBPMATCH module=EBOOT.BIN start=0x08b96b04 end=0x08b96b70 symbol=FUN_08b96b04 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vd, Gemini 4 Neon), after src/eboot/subtract_parts_08b96a8c.c; exact match verified; names and types await human review. */
#include "lbp/parts_types.h"
extern struct ExpandedParts *FUN_08b9674c(struct ExpandedParts *, struct ExpandedParts *, struct ExpandedParts *);
extern unsigned long long FUN_08b97614(struct ExpandedParts *);

unsigned long long FUN_08b96b04(unsigned leftLow, int leftHigh, unsigned rightLow, int rightHigh)
{
    struct PackedWords left = { leftLow, leftHigh };
    struct PackedWords right = { rightLow, rightHigh };
    struct ExpandedParts first, second, result;
    FUN_08b978f8(&left, &first);
    FUN_08b978f8(&right, &second);
    return FUN_08b97614(FUN_08b9674c(&first, &second, &result));
}
