/* LBPMATCH module=EBOOT.BIN start=0x088ef704 end=0x088ef7f8 symbol=FUN_088ef704 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/request_map_erase_088ef704.h"

extern "C" {
    void FUN_088dfd8c(SelectionLists *, void *);
    void FUN_08921170(FinishedRequest **, void **, int);
}

/* The player's lists arrived: reads them and tells the waiting screen. */
extern "C" void FUN_088ef704(FinishedRequest **request)
{
    FinishedRequest *key = *request;
    eraseRequest(&DAT_08beedc4, key);
    SelectionLists *lists = &DAT_08beed14->lists;
    lists->flags.loaded = true;
    if (!(*request)->error) {
        void *result = (*request)->result;
        FUN_088dfd8c(lists, result);
        FUN_08921170(request, &result, 0);
    }
    DAT_08beee0c->call(DAT_08beee0c->unk_a8);
}
