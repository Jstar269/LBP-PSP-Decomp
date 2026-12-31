/* LBPMATCH module=EBOOT.BIN start=0x08a74224 end=0x08a743c0 symbol=FUN_08a74224 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/body_group_08a740d4.h"
#include "lbp/path_hash.h"

extern const char DAT_08bc814c[];
extern "C" void FUN_08a7299c(GroupObject_08a740d4 *, const TextView &);
extern "C" void FUN_08a74160(GroupObject_08a740d4 *);
extern "C" void FUN_089f93c0(void *, Body_08a740d4 *);

extern "C" void FUN_08a74224(GroupObject_08a740d4 *self)
{
    if (self->kind == 38)
        FUN_08a7299c(self, DAT_08bc814c);
    FUN_08a74160(self);
    self->link->flags |= 4;
    FUN_089f93c0(DAT_08be84a4, self->body);
    self->setMode(self->ops->getMode(self));
}
