/* LBPMATCH module=EBOOT.BIN start=0x0892b0dc end=0x0892b2a0 symbol=FUN_0892b0dc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fa, GPT-6.3 Astra); exact match verified; names and types await human review. */
#include "lbp/routed_message.h"

extern "C" bool FUN_0892b0dc(RoutedManager *owner, RoutedTarget **source, unsigned char flag)
{
    FUN_08ad3088(&owner->lock);
    RoutedMessage *message;
    FUN_08926bb0(&message);
    RoutedMessage *entry = message;
    RoutedTarget *target = *source;
    retainMessage(target);
    entry->set<16>(target, flag);
    releaseMessage(target);
    if ((*source)->route)
        FUN_089284a0(owner->second, &message);
    else
        FUN_089284a0(owner->first, &message);
    FUN_08ad2810(&owner->lock);
    releaseMessage(message);
    return true;
}
