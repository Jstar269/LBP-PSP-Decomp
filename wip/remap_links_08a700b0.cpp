/* LBPMATCH module=EBOOT.BIN start=0x08a700b0 end=0x08a701d4 symbol=FUN_08a700b0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/target_ids.h"
#include "lbp/thing_id_08a35ebc.h"
struct Obj_08a700b0 : Obj_08a37e78 {
    char unk_cc[8];
    ThingId first, second, third;
    int link[3];
};
extern "C" {
    void FUN_08a3799c(Obj_08a37e78 *, IdMap *numbers, IdMap *map);
    RbNode *FUN_08a051ec(IdMap *, const unsigned &key);
}
static inline void remapLink(IdMap *map, int &link)
{
    RbNode *end = &map->header;
    RbNode *found = FUN_08a051ec(map, link);
    if (end != found)
        link = static_cast<IdMapNode *>(found)->value;
    else
        link = 0;
}

extern "C" void FUN_08a700b0(Obj_08a700b0 *self, IdMap *numbers, IdMap *map)
{
    FUN_08a3799c(self, numbers, map);
    FUN_08a35244(&self->first, map);
    FUN_08a35244(&self->second, map);
    FUN_08a35244(&self->third, map);
    remapLink(numbers, self->link[0]);
    remapLink(numbers, self->link[1]);
    remapLink(numbers, self->link[2]);
}
// 73/73 words, 2 differ, only the operand order of the third lookup's compare (both copies): retail has (found, end), here (end, found).
// Ruled out: == and !=, both operand orders, the end before or after the lookup, one shared or three own variables, iterator classes, inline
// helpers that return or store the number, another form for the third lookup alone (about 180 forms, all -O2).
// near miss from lane ad1227-m12 (unreviewed)
