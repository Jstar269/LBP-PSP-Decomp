/* LBPMATCH module=EBOOT.BIN start=0x088ccfb0 end=0x088cd038 symbol=FUN_088ccfb0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_ref.h"

struct Owner_088ccfb0 {
    char unk_00[20];
    ContentScreen *screen;
    char unk_18[8];
    bool unk_20;
};
extern "C" {
    int sceUtilityGetSystemParamInt(int id, int *value);
    void FUN_088cc7e4(Owner_088ccfb0 *);
    void FUN_088b2aa4(Ref_08804f3c *);
}

/* The setting, or 0 when it cannot be read. */
inline int systemParam(int id)
{
    int value;
    if (sceUtilityGetSystemParamInt(id, &value) != 0)
        return 0;
    return value;
}

extern "C" void FUN_088ccfb0(Owner_088ccfb0 *self)
{
    if (systemParam(3)) {
        self->unk_20 = true;
        FUN_088cc7e4(self);
    } else if (self->screen) {
        Ref_08804f3c screen(self->screen);
        FUN_088b2aa4(&screen);
    }
}
