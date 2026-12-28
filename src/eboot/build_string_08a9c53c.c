/* LBPMATCH module=EBOOT.BIN start=0x08a9c53c end=0x08a9c5b0 symbol=FUN_08a9c53c lang=c99 cc=gcc402x-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/FUN_08b46a34.c; exact match verified; names and types await human review. */
#include "lbp/owned_string.h"
extern void FUN_08a9c014(OwnedString *);
extern void FUN_08a9c444(OwnedString *, const char *, int);
extern void FUN_08a9c0b4(OwnedString *, OwnedString *);
extern void FUN_08a9e0cc(void *);

OwnedString *FUN_08a9c53c(OwnedString *result, const char *text, int size)
{
    OwnedString temp;
    FUN_08a9c014(&temp);
    FUN_08a9c444(&temp, text, size);
    FUN_08a9c0b4(result, &temp);
    if (temp.buf.begin)
        FUN_08a9e0cc(temp.buf.begin);
    return result;
}
