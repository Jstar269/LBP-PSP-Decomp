/* LBPMATCH module=EBOOT.BIN start=0x08947934 end=0x08947a88 symbol=FUN_08947934 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: a local for the overwrite byte, read before the store in front of it; names and types await human review. */
#include "lbp/savedata_request_08947f10.h"
#include "lbp/resource_slot.h"

struct SizesInfo_08947934 {
    char unk_00[20];
    int unk_14;
    char saveName[20];
    unsigned char overwrite;
    char pad_2d[3];
    SlotResource *icon0;
    SlotResource *icon1;
    SlotResource *pic1;
    char sizes[4];
};
struct SizesRequest_08947934 {
    SizesInfo_08947934 *info;
};
extern "C" int FUN_0894a2f0(void *);
extern "C" int FUN_0894a2e8(void *);

/* Fills the savedata parameters that ask how much room a save with these pictures takes (mode 22). */
extern "C" void FUN_08947934(SavedataDialog_08947f10 *self, SizesRequest_08947934 *request)
{
    fillSavedata_08947f10(self);
    snprintf(self->param.gameName, 13, DAT_08bef8d8);
    snprintf(self->param.saveName, 20, request->info->saveName);
    if (SlotResource *icon0 = request->info->icon0) {
        void *payload = icon0->payload;
        self->param.icon0.buf = FUN_0894a2f0(payload);
        int size = FUN_0894a2e8(payload);
        self->param.icon0.size = size;
        self->param.icon0.bufSize = size;
    }
    if (SlotResource *icon1 = request->info->icon1) {
        void *payload = icon1->payload;
        self->param.icon1.buf = FUN_0894a2f0(payload);
        int size = FUN_0894a2e8(payload);
        self->param.icon1.size = size;
        self->param.icon1.bufSize = size;
    }
    if (SlotResource *pic1 = request->info->pic1) {
        void *payload = pic1->payload;
        self->param.pic1.buf = FUN_0894a2f0(payload);
        int size = FUN_0894a2e8(payload);
        self->param.pic1.size = size;
        self->param.pic1.bufSize = size;
    }
    SizesInfo_08947934 *info = request->info;
    self->param.mode = 22;
    int overwrite = info->overwrite;
    self->param.multiStatus = info->unk_14;
    self->param.overwrite = overwrite;
    self->param.sizeInfo = info->sizes;
}
