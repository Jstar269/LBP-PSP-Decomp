/* LBPMATCH module=EBOOT.BIN start=0x088b5e68 end=0x088b6028 symbol=FUN_088b5e68 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/resource_index_088b5e68.h"

struct Owner_088b5e68 {
    char unk_00[20];
    ResourceIndex_088b5e68 others;
    ResourceIndex_088b5e68 fourth;
    ResourceIndex_088b5e68 fifth;
};

/* Adds the resource when its key is not in the map yet. */
inline void addMissing(ResourceIndex_088b5e68 &index, unsigned key, const ResourceSlot &resource)
{
    if (index.find(key).node == index.end().node)
        index.insert(ResourceIndexEntry_088b5e68(key, resource));
}

/* Puts the resource into the map of its kind. */
extern "C" void FUN_088b5e68(Owner_088b5e68 *self, const ResourceSlot &resource, int, int kind)
{
    unsigned key = resource.ptr->unk_04;
    switch (kind) {
    case 4:
        addMissing(self->fourth, key, resource);
        break;
    case 5:
        addMissing(self->fifth, key, resource);
        break;
    default:
        addMissing(self->others, key, resource);
        break;
    }
}
