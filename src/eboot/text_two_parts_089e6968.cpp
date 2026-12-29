/* LBPMATCH module=EBOOT.BIN start=0x089e6968 end=0x089e6a00 symbol=FUN_089e6968 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-d-20261121, claude-sonnet-5-5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/path_hash.h"

struct String_089e6968;
extern "C" {
    extern const char *DAT_08bdb7f8;
    extern const char *DAT_08bdbd2c;
    extern const char *DAT_08bdbd30;
    String_089e6968 *FUN_08a9c3ac(String_089e6968 *text, const TextView &from);     /* assigns */
    String_089e6968 *FUN_08a9c604(String_089e6968 *text, const TextView &from);     /* appends */
}

extern "C" void FUN_089e6968(int flag, String_089e6968 *text)
{
    TextView start(DAT_08bdb7f8);
    FUN_08a9c3ac(text, start);
    TextView end(flag == 0 ? DAT_08bdbd30 : DAT_08bdbd2c);
    FUN_08a9c604(text, end);
}
