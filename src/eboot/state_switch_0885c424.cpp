/* LBPMATCH module=EBOOT.BIN start=0x0885c424 end=0x0885c4ec symbol=FUN_0885c424 lang=c++ cc=gcc404xs-Os rodata=0x08baf6a8 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/sub_state_0885d38c.h"

struct Child_0885c424 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

struct Upload_0885c424 {
    char pad_00[0x0c];
    SubState_0885d38c sub;
};

struct Owner_0885c424 {
    char pad_00[0xc8];
    int state;
    Child_0885c424 *child;
    char pad_d0[0xd0];
    Upload_0885c424 *upload;
};

extern "C" void FUN_0885c00c(Owner_0885c424 *self);
extern "C" void FUN_0885c33c(Owner_0885c424 *self);

extern "C" bool FUN_0885c424(Owner_0885c424 *self)
{
    switch (self->state) {
    case 0:
        self->child->v3();
        self->state = 1;
        break;
    case 1:
        FUN_0885c00c(self);
        break;
    case 2: {
        SubState_0885d38c *sub = &self->upload->sub;
        switch (sub->state) {
        case 6:
            self->state = 3;
            break;
        case 4:
            self->state = 4;
            break;
        }
        break;
    }
    case 3:
        FUN_0885c33c(self);
        break;
    case 4:
    case 5:
        return true;
    }
    return false;
}
