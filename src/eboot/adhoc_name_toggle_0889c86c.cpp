/* LBPMATCH module=EBOOT.BIN start=0x0889c86c end=0x0889c8f0 symbol=FUN_0889c86c lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/app_obj_0889c714.h"

struct AdhocParam_0889c86c {
    char unk_00[12];
    char text[136];
};

extern void *DAT_08beee0c;
extern "C" {
void FUN_088e6358(void *, int);
void FUN_088ec5d0(void *);
int sceNetAdhocctlGetParameter(AdhocParam_0889c86c *);
void FUN_08af07bc(const char *);
}

extern "C" void FUN_0889c86c(void *, bool on)
{
    if (on) {
        AdhocParam_0889c86c param;
        FUN_0889a3bc()->vf5();
        sceNetAdhocctlGetParameter(&param);
        if (param.text[0] != 0)
            FUN_08af07bc(param.text);
        else
            FUN_08af07bc("?????");
    } else {
        FUN_088e6358(DAT_08beee0c, 1);
        FUN_088ec5d0(DAT_08beee0c);
    }
}
