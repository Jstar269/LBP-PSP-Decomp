/* LBPMATCH module=EBOOT.BIN start=0x089f1670 end=0x089f18c8 symbol=FUN_089f1670 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/catalog_screen_089f0fb8.h"

extern "C" {
    void FUN_089f0388();
    void FUN_089f0470();
    void FUN_089f11ec();
    void FUN_089eea3c();
    void FUN_089ef534(ResourceSlot *materials, const char *name);
    void FUN_089f0fb8(CatalogScreen *self, const char *name);
    ResourceSlot FUN_0893fd8c(const TextView &name);
}

extern "C" void FUN_089f1670(CatalogScreen *self, const char *name)
{
    FileTaskRef task;
    FUN_0883b1bc(&task);
    FUN_089f1a64(27);
    self->materials = ResourceSlot(FUN_08aaab30(DAT_08be84a8, name));
    if (self->materials.ptr) {
        FUN_089f1a64(27);
        FUN_089ef534(&self->materials, name);
        FUN_089f19c0(27);
        FUN_089eea3c();
        FUN_089f0fb8(self, name);
    } else {
        self->materials = FUN_0893fd8c(name);
        FUN_089f19c0(27);
        FUN_089211a8(task.p, name);
        setTaskMemory(task.p, FUN_089f0470, FUN_089f0388, self);
        setTaskCallback(task.p, FUN_089f11ec, self);
        FUN_089377f0(&task);
    }
}
