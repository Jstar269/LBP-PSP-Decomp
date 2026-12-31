/* LBPMATCH module=EBOOT.BIN start=0x08904794 end=0x08904a04 symbol=FUN_08904794 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/audio_manager_0891382c.h"
#include "lbp/image_loader_08904794.h"

struct NamedData_08904794 {
    char unk_00[64];
    const char *name;
};

extern TextView DAT_08bef07c;

extern "C" {
    unsigned FUN_08a9d8cc(const TextView &text);
    void FUN_08904168();
    void FUN_0890417c();
    void FUN_08904a04();
}

/* The resource whose data begins with that. */
struct NamedDataResource_08904794 : SlotResource {
    const NamedData_08904794 *data() const { return static_cast<const NamedData_08904794 *>(payload); }
};

inline const char *nameOf(ResourceSlot resource)
{
    return static_cast<NamedDataResource_08904794 *>(resource.ptr)->data()->name;
}

/* Loads the image that belongs to the name of the panel's resource. */
extern "C" int FUN_08904794(Panel_08906eac *panel)
{
    panel->unk_24 = 1;
    TextView name(nameOf(ResourceSlot(panel->resource)));
    unsigned hash = FUN_08a9d8cc(name);
    if (hash == FUN_08914a7c()->unk_5c)
        FUN_089757c0(18);
    else
        FUN_089757c0(16);
    Text path(DAT_08bef07c + name);
    FUN_08a9c860(&path, TextView(DAT_08bdbdd8[12]), TextView(DAT_08bdbdd8[13]));
    panel->image = FUN_0883b0a0(path);
    FileTaskRef task;
    FUN_0883b1bc(&task);
    FUN_089211a8(task.p, TextView(path));
    task.p->priorities[2] = 19;
    task.p->onData = FUN_08904168;
    task.p->onFinish = FUN_0890417c;
    task.p->callback = FUN_08904a04;
    task.p->context = panel;
    task.p->owner = panel;
    FUN_089377f0(&task);
    return 0;
}
