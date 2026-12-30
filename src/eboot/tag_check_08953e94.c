/* LBPMATCH module=EBOOT.BIN start=0x08953e94 end=0x08953ef8 symbol=FUN_08953e94 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/tag_record_08951a88.h"

int FUN_08953e94(struct Record_08953e94 *rec, char *base, struct Out_08953e94 *out)
{
    switch (rec->tag) {
    case TAG_ATG:
    case TAG_META:
    case TAG_ENTS:
        return 1;
    case TAG_LAND:
        FUN_0895265c(rec, base, out);
        break;
    }
    return 0;
}
