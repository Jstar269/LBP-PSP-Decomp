/* LBPMATCH module=EBOOT.BIN start=0x088c7ff4 end=0x088c80d0 symbol=FUN_088c7ff4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/file_requests_08874ed4.h"

struct Owner_088c7ff4 {
    char unk_00[96];
    int state;
    char unk_64[112];
    bool has_data;
};

static inline bool hasData(const FlagRequest &task) { return task.error == 0 && *task.result; }

/* The callback of a task: notes whether it brought any data and moves its owner on. */
extern "C" void FUN_088c7ff4(const Counted<FlagRequest> *done, Owner_088c7ff4 *owner)
{
    Counted<FlagRequest> task(*done);
    if (hasData(*task.p))
        owner->has_data = true;
    else
        owner->has_data = false;
    owner->state++;
}
