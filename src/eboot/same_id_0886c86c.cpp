/* LBPMATCH module=EBOOT.BIN start=0x0886c86c end=0x0886c8fc symbol=FUN_0886c86c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/content_key_08850374.h"

extern "C" bool FUN_0886c86c(const ContentKey &a, const ContentKey &b)
{
    bool by_id = a.id != 0 || b.id != 0;
    if (by_id)
        return a.key == b.key && a.id == b.id;
    if (a.key != 0 && b.key != 0 && a.key != b.key)
        return false;
    return memcmp(a.hash(), b.hash(), 20) == 0;
}
