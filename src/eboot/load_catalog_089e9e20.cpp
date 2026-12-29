/* LBPMATCH module=EBOOT.BIN start=0x089e9e20 end=0x089ea074 symbol=FUN_089e9e20 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"
#include "lbp/profile_save_task.h"
#include "lbp/literal_view_089e9e20.h"
#include "lbp/loaded_ref_089ea4a4.h"

struct BackgroundData_089e9e20 {
    char unk_00[64];
    const char *path;
};

struct CatalogScreen_089e9e20 {
    char unk_00[8];
    ResourceSlot background;
    char unk_0c[24];
    ResourceSlot catalog;
    ResourceSlot page;
};

extern "C" {
void FUN_08a9c860(Text *text, const TextView &from, const TextView &to); /* replaces */
ResourceSlot FUN_0883b0a0(const TextView &path);
void FUN_089377f0(FileTaskRef *task);
void FUN_089e9970();
void FUN_089e9984();
void FUN_089ea074();
}

/* Starts loading the catalog that belongs to the background picture that has just come in. */
extern "C" int FUN_089e9e20(CatalogScreen_089e9e20 *self)
{
    const BackgroundData_089e9e20 *data = LoadedRef_089ea4a4<BackgroundData_089e9e20>(self->background.ptr).data();
    const char *name = data->path;
    self->page = ResourceSlot();
    Text path(name);
    FUN_08a9c860(&path, LiteralView_089e9e20(".background."), LiteralView_089e9e20(".catalog."));
    self->catalog = FUN_0883b0a0(TextView(path.start));

    FileTaskRef task;
    FUN_0883b1bc(&task);
    FUN_089211a8(task.p, TextView(path));
    task.p->onData = FUN_089e9970;
    task.p->context = self;
    task.p->onFinish = FUN_089e9984;
    task.p->callback = FUN_089ea074;
    task.p->owner = self;
    FUN_089377f0(&task);
    return 0;
}
