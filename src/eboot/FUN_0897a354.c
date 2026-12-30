/* LBPMATCH module=EBOOT.BIN start=0x0897a354 end=0x0897a37c symbol=FUN_0897a354 lang=c99 cc=gcc410-Os */
/* Reconstruction by an AI agent from the disassembly (ad1229-prd2/join, Codex GPT-6), revising the accepted source at ed0b62a4; exact match verified; names and types await human review. */
#include "lbp/display_effect_0897fc08.h"
extern float DAT_08bdbc38;

_Bool FUN_0897a354(struct Effect_0897fc08 *effect)
{
    return DAT_08bdbc38 <= effect->elapsed;
}
