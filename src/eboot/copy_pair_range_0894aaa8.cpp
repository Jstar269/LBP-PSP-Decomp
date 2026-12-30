/* LBPMATCH module=EBOOT.BIN start=0x0894aaa8 end=0x0894aae0 symbol=FUN_0894aaa8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/event_data_0894aaa8.h"

extern "C" EventRun_0894aaa8 *FUN_0894aaa8(EventRun_0894aaa8 *first, EventRun_0894aaa8 *last, EventRun_0894aaa8 *dst)
{
    for (; first != last; ++first, ++dst) {
        VectorStorage<EventRun_0894aaa8>::construct(dst, *first);
    }
    return dst;
}
