#ifndef LBP_RESOURCE_PAIR_0898904C_H
#define LBP_RESOURCE_PAIR_0898904C_H
/* Two resources with a name and a mode, as messages 10000 and 10001 carry them; 0x0898904c makes such a message. */
#include "lbp/event_message_0898871c.h"
#include "lbp/resource_slot.h"

struct EventResourcePair {
    ResourceSlot first;
    ResourceSlot second;
    const char *name;
    int mode;

    EventResourcePair() : name(0), mode(0) {}
    EventResourcePair(const ResourceSlot &resource, const char *text) : first(resource.ptr), name(text), mode(0) {}
    EventResourcePair(const EventResourcePair &other)
        : first(other.first.ptr), second(other.second.ptr), name(other.name), mode(other.mode)
    {
    }
};
struct EventResourcePairMessage : RefCounted {
    int id;
    EventResourcePair pair;
};
extern "C" MessageHandle FUN_0898904c(int id, const EventResourcePair &);
#endif
