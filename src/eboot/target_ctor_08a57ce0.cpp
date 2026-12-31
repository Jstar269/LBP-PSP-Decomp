/* LBPMATCH module=EBOOT.BIN start=0x08a57ce0 end=0x08a57d34 symbol=_ZN18Targeting_08a57ce0C1Eiii lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

struct Targeting_08a57ce0 : SceneObject {
    Targeting_08a57ce0(int a, int, int b);
    virtual void v0();
    int target;               /* +0x98: -1 for none */
    unsigned char unk_9c;
};

Targeting_08a57ce0::Targeting_08a57ce0(int a, int, int b) : SceneObject(a, b), target(-1)
{
    FUN_08a9d390(-1);
    unk_9c = 0;
}
