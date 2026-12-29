/* LBPMATCH module=EBOOT.BIN start=0x0894803c end=0x08948160 symbol=FUN_0894803c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
#include "lbp/savedata_request_08947f10.h"

extern "C" void FUN_0894803c(SavedataDialog_08947f10 *self, SaveRequest_08947f10 *request)
{
    fillSavedata_08947f10(self);
    memcpy(self->param.key, request->info->key, sizeof(self->param.key));
    snprintf(self->param.gameName, 13, DAT_08bef8d8);
    snprintf(self->param.saveName, 20, request->info->saveName);
    snprintf(self->param.fileName, 13, request->info->fileName);
    SaveInfo_08947f10 *info = request->info;
    self->param.mode = 15;
    int unk_14 = info->multiStatus;
    int dataBuf = info->dataBuf;
    int dataBufSize = info->dataBufSize;
    int dataSize = info->dataSize;
    self->param.multiStatus = unk_14;
    self->param.dataSize = dataSize;
    self->param.dataBuf = dataBuf;
    self->param.dataBufSize = dataBufSize;
}

// Load and store order of the last block differs (the store of +0x5f0 goes first). Ruled out: orders of the
// locals and stores, inline setter with four arguments.
// near miss from lane ad1227-m04 (unreviewed)
