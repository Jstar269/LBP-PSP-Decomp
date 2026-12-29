/* LBPMATCH module=EBOOT.BIN start=0x088d3430 end=0x088d3470 symbol=FUN_088d3430 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_items_088d2940.h"
extern "C" const char *DAT_08bdbdc4;
extern "C" const char *DAT_08bdbdc8;
extern "C" void FUN_08a9cf68(char *out, const char *format, ...);
extern "C" void FUN_088d3430(SelectionItem *self, char *path)
{
    const char *folder = 0;
    switch (self->kind) {
    case 0: folder = DAT_08bdbdc4; break;
    case 1: folder = DAT_08bdbdc8; break;
    }
    FUN_08a9cf68(path, "%s/%x", folder, self->key.unk_04);
}
