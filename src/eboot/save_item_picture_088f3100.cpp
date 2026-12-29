/* LBPMATCH module=EBOOT.BIN start=0x088f3100 end=0x088f32cc symbol=FUN_088f3100 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Shows a new picture on the current item and writes it to the item's file. */
#include "lbp/item_file_tasks_088efd48.h"
#include "lbp/selection_view_088dd200.h"
#include "lbp/rd2a_scratch.h"

extern "C" {
    int FUN_08aaa110(void *payload);
    void *FUN_08a9e4a4(int size, int unk_a, int unk_b);
    void FUN_08921788(ScratchObject *stream);
    void FUN_089218fc(ScratchObject *stream, void *bytes, int size);
    void FUN_08aaa188(void *payload, ScratchObject *stream);
    void FUN_0892194c(ScratchObject *stream);
    void FUN_08921a38(ScratchObject *stream);
    void *memset(void *to, int value, unsigned size);
    void FUN_088ef7f8();
}

extern "C" void FUN_088f3100(Screen_088ebf44 *self, ResourceSlot *picture)
{
    if (!picture->ptr)
        return;
    SelectionSlot *slot = DAT_08beed14->slot(DAT_08beed14->index);
    SelectionItem *item = slot->item;
    setPicture(item, *picture);
    SelectionView *panel = slot->view;
    if (picture->ptr)
        panel->picture = *picture;
    int size = FUN_08aaa110(picture->ptr->payload);
    void *bytes = FUN_08a9e4a4(size, 0, 0);
    memset(bytes, 0, size);
    Text path;
    FUN_088d4cf8(item, &path);
    ScratchObject stream;
    FUN_08921788(&stream);
    FUN_089218fc(&stream, bytes, size);
    FUN_08aaa188(picture->ptr->payload, &stream);
    FUN_0892194c(&stream);
    FUN_088f2774(self, TextView(path), size, FUN_088ef7f8, bytes, item);
    FUN_08921a38(&stream);
}
