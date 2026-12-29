/* LBPMATCH module=EBOOT.BIN start=0x088658d8 end=0x08865994 symbol=FUN_088658d8 lang=c++ cc=gcc404xs-Os rodata=0x08baff68 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/tinyxml.h"
#include "lbp/update_user_task_088655c0.h"

extern "C" void FUN_088655c0(UpdateUserTask *self);
extern "C" void FUN_08865280(UpdateUserTask *self);
extern "C" void FUN_088656f4(UpdateUserTask *self);
extern "C" void FUN_08865170(UpdateUserTask *self);

extern "C" bool FUN_088658d8(UpdateUserTask *self)
{
    switch (self->state) {
    case 1:
        FUN_088655c0(self);
        FUN_08865280(self);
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
        FUN_088656f4(self);
        FUN_08865170(self);
        break;
    case 4:
    case 5:
        return true;
    }
    return false;
}
