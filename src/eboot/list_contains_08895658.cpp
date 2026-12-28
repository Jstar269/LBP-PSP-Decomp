/* LBPMATCH module=EBOOT.BIN start=0x08895658 end=0x08895698 symbol=FUN_08895658 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"

struct Key_08895658 {
    int first;
    int second;
    bool operator==(const Key_08895658 &other) const { return first == other.first && second == other.second; }
};
struct Node_08895658 : ListLink {
    Key_08895658 key;
};
struct Obj_08895658 {
    char unk_00[20];
    ListLink head;
};

extern "C" bool FUN_08895658(Obj_08895658 *self, const Key_08895658 &key)
{
    ListLink *it = self->head.next;
    while (it != &self->head && !(static_cast<Node_08895658 *>(it)->key == key))
        it = it->next;
    return it != &self->head;
}
