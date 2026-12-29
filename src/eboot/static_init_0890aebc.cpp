/* LBPMATCH module=EBOOT.BIN start=0x0890aebc end=0x0890b1c0 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bef148 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6), after src/eboot/static_init_089efc90.cpp; exact match verified; names and types await human review. */
#include "lbp/path_hash.h"
#include "lbp/static_holder.h"

extern "C" {
    extern const char DAT_08bb5f78[]; /* "meshes/gadgets/switches/lever_switch/lever_switch_handle.model" */
    extern const char DAT_08bb5fb8[]; /* "meshes/gadgets/switches/lever_switch/lever_switch_sprunghandle.model" */
}

inline int hashPath(const char *path)
{
    int hash = FUN_08a9d790(TextView(path));
    ignore(TextView(path));
    return hash;
}

float DAT_08bef168 = dyn(-3.40282347e+38f);
int DAT_08bef164 = dyn(9);
int DAT_08bef160 = dyn(13);
int DAT_08bef15c = dyn(25);
int DAT_08bef158 = dyn(6);
int DAT_08bef154 = dyn(15);
int DAT_08bef150 = dyn(15);
int DAT_08bef148[] = {
    hashPath(DAT_08bb5f78),
    hashPath(DAT_08bb5fb8),
};

STATIC_HOLDER(Holder_08be83f0, DAT_08be83f0, DAT_08be8430);
STATIC_HOLDER(Holder_08be83e8, DAT_08be83e8, DAT_08be8418);
STATIC_HOLDER(Holder_08be83e0, DAT_08be83e0, DAT_08be8400);
