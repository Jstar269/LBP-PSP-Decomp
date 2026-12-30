/* LBPMATCH module=EBOOT.BIN start=0x089552c8 end=0x08955328 symbol=FUN_089552c8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/payload_0894f5bc.h"

struct Data_089552c8 : PB_08950404 {
    virtual ~Data_089552c8();
    unsigned *unk_0c, *unk_10;
    Data_089552c8() : unk_0c(0), unk_10(0) {}
};

extern "C" bool FUN_089552c8(PayloadSlot_0894f5bc *slot)
{
    return createPayload<Data_089552c8>(slot);
}
