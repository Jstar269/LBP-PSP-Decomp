/* LBPMATCH module=EBOOT.BIN start=0x08aa07ac end=0x08aa08dc symbol=FUN_08aa07ac lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

extern const char DAT_08bcad78[]; /* "pad(" */
extern const char DAT_08bcad80[]; /* "/0)" */

/* The path of a controller node: "pad(" + the number + "/0)". */
extern "C" Text FUN_08aa07ac(const char *number)
{
    return Text(TextView(DAT_08bcad78) + Text(number, 0) + TextView(DAT_08bcad80));
}
