/* LBPMATCH module=EBOOT.BIN start=0x08882264 end=0x08882388 symbol=FUN_08882264 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

struct GriefSource_08882264 {
    int kind;
    int value;
};

struct GriefReport_08882264 : PostedRef {
    char unk_08[96];
    GriefReport_08882264(int value, int kind);
};

struct GriefTask_08882264 : PostedRef {
    char unk_08[484];
    GriefTask_08882264(const char *name, const RequestHandle &report, int kind);
};

/* Creates the task that uploads a grief report. */
extern "C" void *FUN_08882264(const GriefSource_08882264 *source)
{
    if (source->kind != 3) {
        return new GriefTask_08882264("grief", RequestHandle(new GriefReport_08882264(source->value, source->kind)), source->kind);
    }
    return new GriefTask_08882264("grief", RequestHandle(new GriefReport_08882264(source->value, 3)), 3);
}
