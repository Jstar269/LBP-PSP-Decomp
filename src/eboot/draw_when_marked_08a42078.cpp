/* LBPMATCH module=EBOOT.BIN start=0x08a42078 end=0x08a42124 symbol=FUN_08a42078 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/scene_draw_08a31c54.h"

struct Object_08a42078 : SceneObject {
    char unk_98[576];
    float unk_2d8;
    int mode;               /* +0x2dc */
    char unk_2e0[25];
    unsigned char marked;   /* +0x2f9 */
    int get_mode() const { return mode; }
};
extern "C" void FUN_08a6affc(Object_08a42078 *self);

extern "C" void FUN_08a42078(Object_08a42078 *self)
{
    if (cmdListSpace(DAT_08bdc188) <= 0x6000)
        return;
    FUN_08a6affc(self);
    if (self->marked == 1 && (self->get_mode() == 1 || self->get_mode() == 2))
        FUN_08980340(self->v21(), self->unk_2d8);
}
