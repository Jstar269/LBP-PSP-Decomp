#ifndef LBP_PAYLOAD_0894F5BC_H
#define LBP_PAYLOAD_0894F5BC_H
/* Allocated resource payloads have a common base constructed at 0x089503ec. */
#include "lbp/resource_slot.h"

#include "lbp/stream_interface_0894f5bc.h"

struct PB_08950404 {
    PB_08950404();
    virtual ~PB_08950404();
    int unk_04, unk_08;
};
struct Interface_089574e0 : PA_08bb7a48 {
    virtual ~Interface_089574e0() {}
    virtual void a1();
};

struct Obj_0894f684 : Interface_0894f5bc, PB_08950404 {
    virtual void a1();
};
struct Obj_089575a8 : Interface_089574e0, PB_08950404 {
    virtual void a1();
};

struct PayloadSlot_0894f5bc : SlotResource {
    unsigned size;
};

template<class T> inline bool createPayload(PayloadSlot_0894f5bc *slot)
{
    slot->payload = new T;
    slot->size = sizeof(T);
    return slot->payload != 0;
}
#endif
