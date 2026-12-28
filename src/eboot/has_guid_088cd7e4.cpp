/* LBPMATCH module=EBOOT.BIN start=0x088cd7e4 end=0x088cd8c0 symbol=FUN_088cd7e4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/guid_list_088cd494.h"
inline bool same_088cd7e4(Key_088cd494 key, const Guid_088cd494 &guid)
{
    for (int i = 0; i < 16; i++)
        if (key.bytes[i] != guid.bytes[i])
            return false;
    return true;
}
extern "C" bool FUN_088cd7e4(GuidList_088cd494 *self, Key_088cd494 key)
{
    for (unsigned char i = 0; i < self->count; i++)
        if (same_088cd7e4(key, self->ids[i]))
            return true;
    return false;
}
