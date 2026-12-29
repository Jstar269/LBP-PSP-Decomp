/* LBPMATCH module=EBOOT.BIN start=0x08a5037c end=0x08a50450 symbol=FUN_08a5037c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"
#include "lbp/game_list_08a45408.h"

struct Slot_08a5037c {
    int unk_00, unk_04;
    SceneObject *object;
    char unk_0c[76];
};
struct Emitter_08a5037c {
    char unk_00[864];
    List_088adcb8<Slot_08a5037c> slots;
};

static inline void clearId(int &id)
{
    EmptyText(-1);
    id = -1;
}

extern "C" void FUN_08a5037c(Emitter_08a5037c *self)
{
    typedef List_088adcb8<Slot_08a5037c> SlotList;
    for (SlotList::iterator it = self->slots.begin(), end = self->slots.end(); it != end; ++it) {
        SceneObject *object = (*it).object;
        EmptyText(-1);
        clearId(object->target_id);
        delete object;
    }
    clearList(self->slots);
}
// Differs in 49 words (54/53): ours copies the iterator to a second register in the loop; retail loads through s1 directly.
// near miss from lane ad1227-m19 (unreviewed)
