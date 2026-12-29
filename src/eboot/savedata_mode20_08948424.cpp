/* LBPMATCH module=EBOOT.BIN start=0x08948424 end=0x089484e4 symbol=FUN_08948424 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/savedata_request_08947f10.h"

struct FileInfo_08948424 {
    char unk_00[20];
    int unk_14;
    char saveName[20];
    char fileName[13];
};
struct FileRequest_08948424 {
    FileInfo_08948424 *info;
};

extern "C" void FUN_08948424(SavedataDialog_08947f10 *self, FileRequest_08948424 *request)
{
    fillSavedata_08947f10(self);
    snprintf(self->param.gameName, 13, DAT_08bef8d8);
    snprintf(self->param.saveName, 20, request->info->saveName);
    snprintf(self->param.fileName, 13, request->info->fileName);
    FileInfo_08948424 *info = request->info;
    self->param.mode = 20;
    self->param.multiStatus = info->unk_14;
}
