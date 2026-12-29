/* LBPMATCH module=EBOOT.BIN start=0x088bd440 end=0x088bd58c symbol=FUN_088bd440 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/resource_list_088bd440.h"

struct Object_088bd440 {
    char unk_00[44];
    ResourceList_088bd440 lists[2];
    ResourceList_088bd440 active;
    int mode;
    char unk_48[56];
    int index;
};
extern "C" void FUN_088bc478(Object_088bd440 *self, int mode);

/* Takes the resources of the current list; an empty one is skipped. */
extern "C" void FUN_088bd440(Object_088bd440 *self)
{
    self->active.clear();
    if (!self->lists[self->index].empty()) {
        ResourceList_088bd440::iterator it = self->lists[self->index].begin();
        for (; it != self->lists[self->index].end(); ++it)
            self->active.push_back(*it);
        FUN_088bc478(self, self->mode + 1);
    } else {
        self->index++;
        FUN_088bc478(self, self->mode + 5);
    }
}
