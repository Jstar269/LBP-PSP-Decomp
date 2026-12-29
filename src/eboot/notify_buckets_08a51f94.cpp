/* LBPMATCH module=EBOOT.BIN start=0x08a51f94 end=0x08a52074 symbol=FUN_08a51f94 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/group_maps_08a51f94.h"

struct Registry_08a51f94;
extern "C" Registry_08a51f94 *FUN_08a68fd4();
extern "C" void FUN_08a69000(Registry_08a51f94 *registry);

extern "C" void FUN_08a51f94(Groups_08a51f94 *self)
{
    for (int *group = DAT_08bc5f04; group != DAT_08bc5f04 + 59; ++group) {
        GroupMap_08a51f94 &map = self->maps[*group];
        for (GroupIterator_08a51f94 it = map.begin(); it != map.end(); ++it) {
            SceneObject *item = it.item();
            if (item->unk_35)
                item->v9();
        }
    }
    FUN_08a69000(FUN_08a68fd4());
}
