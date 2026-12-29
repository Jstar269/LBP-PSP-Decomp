/* LBPMATCH module=EBOOT.BIN start=0x0891ca58 end=0x0891caec symbol=FUN_0891ca58 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/load_thread_0891c838.h"

inline void setAnswer(int result)
{
    DAT_08bef658 = result;
    DAT_08bef654 = 3;
}

extern "C" int FUN_0891ca58(int unk_0, LoadRequest *request, unsigned char status)
{
    LoadRequest *held;
    if (request && status == 1) {
        *request->done = true;
        held = request;
        if (FUN_08aad2f0(1, &held, 0) == 0)
            setAnswer(0);
        else
            setAnswer(4);
        FUN_08aadba4(&request->unk_34, 0);
        FUN_08ab0674(request->channel, request);
    }
    return 0;
}
// NEAR 6 words. Same two differences as load_answered_0891c838.cpp.
// near miss from lane ad1227-s05 (unreviewed)
