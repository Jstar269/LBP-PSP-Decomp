/* LBPMATCH module=EBOOT.BIN start=0x089797f0 end=0x089798f4 symbol=FUN_089797f0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/message_handle.h"
#include "lbp/event_pair_index.h"

inline void *operator new(unsigned, void *place) throw() { return place; }
struct GameHeap;
extern GameHeap *DAT_08be84a0;
struct EventMessage_089797f0 : RefCounted {
    unsigned id;
};
struct IndexEntry_089797f0 {
    unsigned id;
    EventPair *pair;
    IndexEntry_089797f0(unsigned key, EventPair *value) : id(key), pair(value) {}
};
extern "C" void *FUN_08adbb84(GameHeap *, unsigned);
extern "C" void FUN_089792d4(RbTree *, const IndexEntry_089797f0 &);

/* A pair as it is made: with a handle's share of each of the two messages. */
struct HeldEventPair_089797f0 : EventPair {
    static void share(RefCounted *message)
    {
        if (message)
            ++message->ref_count;
    }
    HeldEventPair_089797f0(MessageHandle a, MessageHandle b, unsigned option)
    {
        first = a.message;
        share(first);
        second = b.message;
        share(second);
        unk_08 = option;
    }
    static EventPair *make(const MessageHandle &a, const MessageHandle &b, unsigned option)
    {
        void *place = FUN_08adbb84(DAT_08be84a0, sizeof(EventPair));
        new (place) HeldEventPair_089797f0(a, b, option);
        return static_cast<EventPair *>(place);
    }
};

/* Keeps two messages together under the id of the first. */
extern "C" void FUN_089797f0(EventPairIndex *self, const MessageHandle &first, const MessageHandle &second, unsigned option)
{
    EventPair *pair = HeldEventPair_089797f0::make(first, second, option);
    unsigned id = static_cast<const EventMessage_089797f0 *>(first.message)->id;
    FUN_089792d4(&self->tree, IndexEntry_089797f0(id, pair));
}
