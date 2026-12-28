/* LBPMATCH module=EBOOT.BIN start=0x088ca984 end=0x088caa74 symbol=FUN_088ca984 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

extern "C" void FUN_088c8398(void *, const RequestHandle &);

struct Item_088ca984 : PostedRef {
    int unk_08, unk_0c;
    int unk_10;
};
struct Owner_088ca984 {
    char unk_00[96];
    int pending;
    char unk_64[24];
    int first[2];
    int second[2];
};

inline void queue_088ca984(Owner_088ca984 *owner, const RequestHandle &source, const Item_088ca984 *item)
{
    if (item->unk_10 == 0) {
        FUN_088c8398(owner->second, source);
        owner->pending += 1;
    } else {
        FUN_088c8398(owner->first, source);
        owner->pending += 2;
    }
}

extern "C" void FUN_088ca984(const RequestHandle &source, Owner_088ca984 *owner)
{
    RequestHandle held(source);
    queue_088ca984(owner, source, static_cast<Item_088ca984 *>(held.p));
}
