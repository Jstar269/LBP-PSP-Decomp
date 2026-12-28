/* LBPMATCH module=EBOOT.BIN start=0x089e68b4 end=0x089e6968 symbol=FUN_089e68b4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/FUN_088a1170_088a1170.c; exact match verified; names and types await human review. */
#include "lbp/owned_string.h"
struct Text_089e68b4 { int storage[6]; };
extern char *DAT_08bdbd04[];
extern void FUN_08a9c164(struct Text_089e68b4 *);
extern int FUN_08a9b8a4(StringView *, char *);
extern StringView FUN_08a9d6a8(struct Text_089e68b4 *, const StringView *);
extern void FUN_08a9c304(struct Text_089e68b4 *, const StringView *);
extern int FUN_08a9d438(struct Text_089e68b4 *, int);
extern void FUN_08a9bff8(struct Text_089e68b4 *);

int FUN_089e68b4(unsigned index)
{
    StringView input, output;
    struct Text_089e68b4 source, parsed;
    FUN_08a9c164(&source);
    char *text = DAT_08bdbd04[index];
    int length = FUN_08a9b8a4(&input, text);
    input.start = text;
    input.size = length;
    output = FUN_08a9d6a8(&source, &input);
    FUN_08a9c304(&parsed, &output);
    int value = FUN_08a9d438(&parsed, -1);
    FUN_08a9bff8(&parsed);
    FUN_08a9bff8(&source);
    return value;
}
