/* LBPMATCH module=EBOOT.BIN start=0x088f7ec8 end=0x088f7f90 symbol=FUN_088f7ec8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

extern "C" char DAT_08bb4ef8[];
extern "C" void *FUN_0891d6e4(void *file);
extern "C" unsigned FUN_0891d6dc(void *file);

/* A resource read from a file, with the file's bytes. */
struct FileResource_088f7ec8 : SlotResource {
    void *file() const { return payload; }
};

struct TemplateRecord_088f7ec8 {
    char unk_00[88];
};
struct TemplateTable_088f7ec8 {
    const void *vtable;
    TemplateRecord_088f7ec8 *records;
    unsigned count;
};

extern "C" void FUN_088f7ec8(TemplateTable_088f7ec8 *self)
{
    self->vtable = DAT_08bb4ef8;
    ResourceSlot file(FUN_08aaab30(DAT_08be84a8, "levels/templates/templates.bin"));
    FileResource_088f7ec8 *resource = static_cast<FileResource_088f7ec8 *>(file.ptr);
    self->records = static_cast<TemplateRecord_088f7ec8 *>(FUN_0891d6e4(resource->file()));
    self->count = FUN_0891d6dc(resource->file()) / sizeof(TemplateRecord_088f7ec8);
}
