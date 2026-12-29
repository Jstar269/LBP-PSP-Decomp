/* LBPMATCH module=EBOOT.BIN start=0x08907028 end=0x08907090 symbol=FUN_08907028 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/image_loader_08904794.h"

extern "C" void FUN_08906eac(Panel_08906eac *panel);

extern "C" void FUN_08907028(const FileTaskRef &task, Panel_08906eac *panel)
{
    TextView path = task.p->path;
    void *data = reinterpret_cast<void *>(task.p->unk_2c);
    loadedResource(panel->second.resource)->loaded(path, data, task.p->unk_28, !task.p->error);
    FUN_08906eac(panel);
}
