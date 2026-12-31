/* LBPMATCH module=EBOOT.BIN start=0x08806184 end=0x0880639c symbol=FUN_08806184 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v23, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/resource_set_08806184.h"

extern "C" {
    void FUN_0880610c(KeyTree_08819a40 *);
    void FUN_08805edc(KeyTree_08819a40 *);
    void FUN_08a40fe4(void *);
    void FUN_08a34734(void *);
    void FUN_08a7717c(ResourceSlot *, ResourceSlot *, ResourceSlot *, ResourceSlot *);
    void FUN_08a8d788(ResourceSlot *, ResourceSlot *, ResourceSlot *, ResourceSlot *);
    void FUN_08a821c4(ResourceSlot *, ResourceSlot *, ResourceSlot *, ResourceSlot *);
    void FUN_08a4ab9c(ResourceSlot *, ResourceSlot *, ResourceSlot *, ResourceSlot *);
    void FUN_08a913f0(ResourceSlot *, ResourceSlot *, ResourceSlot *, ResourceSlot *);
    void FUN_08a8832c(ResourceSlot *, ResourceSlot *, ResourceSlot *, ResourceSlot *);
}

enum ResourceKind_08806184 {
    Kind_37 = 37,
    Kind_52 = 52,
    Kind_42 = 42,
    Kind_12 = 12,
    Kind_57 = 57,
    Kind_46 = 46
};

extern "C" void FUN_08806184(GameSelection *self, int kind)
{
    FUN_08814734(self->holder, true, true);
    self->state = 5;
    self->unk_19c = 6;
    self->unk_1b0 = 8;
    self->unk_30.clear();
    FUN_0880610c(&self->first);
    FUN_08805edc(&self->second);
    self->kind = self->previousKind = kind;
    self->unk_26c = false;
    self->unk_26d = true;
    self->unk_2a4 = 0;
    self->unk_2ac = 1;
    self->unk_2b0 = 0;
    self->unk_2a8 = false;
    FUN_08a40fe4(self->unk_b0);
    switch (ResourceKind_08806184(self->kind)) {
    case Kind_37:
        self->loadedKind = self->kind;
        FUN_08a7717c(&self->slots[0], &self->slots[1], &self->slots[2], &self->slots[3]);
        break;
    case Kind_52:
        self->loadedKind = self->kind;
        FUN_08a8d788(&self->slots[0], &self->slots[1], &self->slots[2], &self->slots[3]);
        break;
    case Kind_42:
        self->loadedKind = self->kind;
        FUN_08a821c4(&self->slots[0], &self->slots[1], &self->slots[2], &self->slots[3]);
        break;
    case Kind_12:
        self->loadedKind = self->kind;
        FUN_08a4ab9c(&self->slots[0], &self->slots[1], &self->slots[2], &self->slots[3]);
        break;
    case Kind_57:
        self->loadedKind = self->kind;
        FUN_08a913f0(&self->slots[0], &self->slots[1], &self->slots[2], &self->slots[3]);
        break;
    case Kind_46:
        self->loadedKind = self->kind;
        FUN_08a8832c(&self->slots[0], &self->slots[1], &self->slots[2], &self->slots[3]);
        break;
    }
    self->transform = VFPU(vmidt_q)();
    self->unk_1e4 = 3;
    if (self->unk_2e4)
        FUN_08a34734(self->unk_2e4);
}
