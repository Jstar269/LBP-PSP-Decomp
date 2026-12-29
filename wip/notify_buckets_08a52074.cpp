/* LBPMATCH module=EBOOT.BIN start=0x08a52074 end=0x08a52140 symbol=FUN_08a52074 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/group_maps_08a51f94.h"

extern "C" void FUN_08a52074(Groups_08a51f94 *self)
{
    for (int *group = DAT_08bc5f04; group != DAT_08bc5f04 + 59; ++group) {
        GroupMap_08a51f94 &map = self->maps[*group];
        for (RbNode *it = map.header.left; it != &map.header; it = FUN_08b898a0(it)) {
            SceneObject *item = static_cast<GroupNode_08a51f94 *>(it)->item;
            if (item->unk_35)
                item->v10();
        }
    }
}
// Differs: 1 word at +0x50, the operand order of the first compare: retail `bnel s1,s0`, this form `bnel s0,s1` (s0 = it, s1 = header).
// Ruled out: a `last` local (first compare right, the two others turned), iterator class (53 words), while, do/while behind an if.
// near miss from lane ad1227-m06 (unreviewed)
