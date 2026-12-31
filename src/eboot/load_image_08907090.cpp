/* LBPMATCH module=EBOOT.BIN start=0x08907090 end=0x0890728c symbol=FUN_08907090 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; MATCH-PENDING matching idiom: the view of the name is copied member by member, the length first; exact match verified; names and types await human review. */
#include "lbp/image_loader_08904794.h"

extern "C" {
    void FUN_08906bc0();
    void FUN_08906bd4();
    void FUN_08906eac(Panel_08906eac *panel);
    void FUN_08907028();
}

/* Shows the resource with this name: at once when it is there, otherwise when its file has been read. */
extern "C" void FUN_08907090(Panel_08906eac *panel, const TextView &name)
{
    TextView view;
    view.length = name.length;
    view.text = name.text;
    FUN_08a9c3ac(&panel->second.name, view);
    FUN_08aaa9a0(&panel->second.name);
    panel->second.resource = ResourceSlot(FUN_08aaaa80(DAT_08be84a8, &panel->second.name));
    if (panel->second.resource.ptr == 0) {
        panel->second.resource = FUN_08877780(panel->second.name);
        FileTaskRef task;
        FUN_0883b1bc(&task);
        FUN_089211a8(task.p, TextView(panel->second.name));
        task.p->priorities[2] = 19;
        task.p->onData = FUN_08906bc0;
        task.p->onFinish = FUN_08906bd4;
        task.p->callback = FUN_08907028;
        task.p->context = panel;
        task.p->owner = panel;
        FUN_089377f0(&task);
    } else {
        FUN_08906eac(panel);
    }
}
