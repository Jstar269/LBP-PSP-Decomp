/* LBPMATCH module=EBOOT.BIN start=0x08a71890 end=0x08a718dc symbol=FUN_08a71890 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/joint_08a0adf8.h"
#include "lbp/thing_08a710e4.h"

extern "C" {
void FUN_08a10024(Body_08a0febc *);

void FUN_08a71890(Thing *thing, V4 position)
{
    thing->joint->position = position;
    thing->joint->unk_64_2 = 0;
    thing->joint->unk_b8 = false;
    if (thing->root)
        thing = thing->root;
    FUN_08a10024(thing->v37());
}
}
