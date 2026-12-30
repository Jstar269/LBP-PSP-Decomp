#ifndef LBP_BUFFERS_089499A8_H
#define LBP_BUFFERS_089499A8_H
/* Three resource slots and two byte arrays. The constructor clears all
   60 bytes from sizeA through the end of the 120-byte object. */
#include "lbp/resource_slot.h"
#include "lbp/root_0894a260.h"

#ifdef LBP_FLAT_SESSION_CTOR
#include "lbp/slot_session_08949d20.h"
typedef SessionBase_08949d20 BufferSessionBase;
#else
struct Counted_089499a8 : RootB_0894a260 {
    int refs;
    virtual void v2();
    virtual ~Counted_089499a8() {}
};
typedef Counted_089499a8 BufferSessionBase;
#endif

/* The accepted constructor sets the vtable explicitly through SessionBase.
   In the virtual destructors, only the counted root remains after the slots. */
struct SessionData_08949854 : BufferSessionBase {
#ifndef LBP_FLAT_SESSION_CTOR
    virtual void v2();
    char unk_08[36];
#endif
    unsigned char flag_2c;
    SessionData_08949854() : flag_2c(1) {}
};

struct BufferArrays_089499a8 {
    int sizeA, sizeB;
    char *dataA, *dataB;
    char unk_4c[44];
};

struct Buffers_089499a8 : SessionData_08949854 {
    ResourceSlot slots[3];
    BufferArrays_089499a8 arrays;

    Buffers_089499a8();

#ifndef LBP_FLAT_SESSION_CTOR
    virtual ~Buffers_089499a8();
    virtual void v2();
#endif
};

#endif
