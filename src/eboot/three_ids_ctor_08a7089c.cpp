/* LBPMATCH module=EBOOT.BIN start=0x08a7089c end=0x08a70bb8 symbol=_ZN17ThreeIds_08a7089cC1EiPK21ThreeIdsInfo_08a7089cbi lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/three_ids_08a7089c.h"

inline NamedId_08a6e6a4 idOf(int id)
{
    ignore(FUN_08a9d390(id));
    return NamedId_08a6e6a4(id);
}

/* The second id is made when the first name is there, not the second. */
ThreeIds_08a7089c::ThreeIds_08a7089c(int id, const ThreeIdsInfo_08a7089c *info, bool named, int type)
    : ListeningObject_08a3791c(id, type), unk_d0(info->unk_1c8 != 0), first(0), second(0), third(0)
{
    if (named) {
        first_id = info->first.name ? NamedId_08a6e6a4(info->first.name) : idOf(-1);
        second_id = info->first.name ? NamedId_08a6e6a4(info->second.name) : idOf(-1);
        third_id = info->third.name ? NamedId_08a6e6a4(info->third.name) : idOf(-1);
    } else {
        first_id = idOf(info->first.id);
        second_id = idOf(info->second.id);
        third_id = idOf(info->third.id);
    }
}
