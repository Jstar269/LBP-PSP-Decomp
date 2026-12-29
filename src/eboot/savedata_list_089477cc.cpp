/* LBPMATCH module=EBOOT.BIN start=0x089477cc end=0x08947880 symbol=FUN_089477cc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/savedata_request_08947f10.h"

extern "C" void FUN_089477cc(SavedataDialog_08947f10 *self, ListRequest_089477cc *request)
{
    fillSavedata_08947f10(self);
    snprintf(self->param.gameName, 13, DAT_08bef8d8);
    snprintf(self->param.saveName, 20, request->info->saveName);
    self->param.mode = 11;
    ListInfo_089477cc *info = request->info;
    self->param.idList = info->list;
    self->param.multiStatus = info->multiStatus;
}
