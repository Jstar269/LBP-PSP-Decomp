/* LBPMATCH module=EBOOT.BIN start=0x088e451c end=0x088e4624 symbol=FUN_088e451c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22va, GPT-6.3 Astra), after src/eboot/FUN_088d16b4_088d16b4.cpp; exact match verified; names and types await human review. */
#include "lbp/selection_lookup.h"
struct Msg_088e451c {
    void *p;
    int f4;
    int f8;

    inline Msg_088e451c(int code, void *arg)
    {
        FUN_088d1634(this, code, &arg);
    }
    inline ~Msg_088e451c()
    {
        if (p != 0) {
            FUN_08970b6c(p);
        }
    }
};

extern "C" void FUN_0896fbd4(void *, const Msg_088e451c &, int, int);

#include "lbp/rd3b_list.h"
struct Selection_088e451c {
    char data[28];
    unsigned mode;
    char gap[12];
    unsigned count;
    ListLink entries;
    char tail[29];
    bool active;
};
extern "C" void FUN_088e2738(ListLink *, unsigned);
extern "C" void FUN_088e1c24(unsigned *, int);
extern "C" void FUN_088e451c(Selection_088e451c *self)
{
    self->active = true;
    if (self->mode - 11 < 2 && self->entries.next != &self->entries) {
        FUN_088e2738(&self->entries, self->mode);
        unsigned count = 0;
        for (ListLink *p = self->entries.next; p != &self->entries; p = p->next) ++count;
        self->count = count;
    }
    FUN_088e1c24(&self->mode, 0);
    FUN_0896fbd4(DAT_08bf03b8, Msg_088e451c(22000, selectedItem(DAT_08beed14)), 1, 10);
}
