/* LBPMATCH module=EBOOT.BIN start=0x08948160 end=0x0894826c symbol=FUN_08948160 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/savedata_request_08947f10.h"

struct DeleteInfo_08948160 {
    char unk_00[20];
    int multiStatus;
    char saveName[20];
    char fileName[13];
    char key[16];
};
struct DeleteRequest_08948160 {
    DeleteInfo_08948160 *info;
};

extern "C" void FUN_08948160(SavedataDialog_08947f10 *self, DeleteRequest_08948160 *request)
{
    fillSavedata_08947f10(self);
    memcpy(self->param.key, request->info->key, sizeof(self->param.key));
    snprintf(self->param.gameName, 13, DAT_08bef8d8);
    snprintf(self->param.saveName, 20, request->info->saveName);
    snprintf(self->param.fileName, 13, request->info->fileName);
    DeleteInfo_08948160 *info = request->info;
    self->param.mode = 19;
    self->param.multiStatus = info->multiStatus;
}
