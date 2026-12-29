/* LBPMATCH module=EBOOT.BIN start=0x0898f8ec end=0x0898f974 symbol=FUN_0898f8ec lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/resource_slot.h"
#include "lbp/offset_blob_0898edf0.h"
struct ResourceMethods_0898f8ec {
    void *unk_00[5];
    void (*unk_14)(SlotResource *, OffsetBlob **);
};
static inline void toPointers(OffsetBlob *blob)
{
    blob->inner[0] += reinterpret_cast<unsigned>(blob);
    blob->inner[1] += reinterpret_cast<unsigned>(blob);
    blob->inner[2] += reinterpret_cast<unsigned>(blob);
    blob->inner[3] += reinterpret_cast<unsigned>(blob);
}
extern "C" int FUN_0898f8ec(SlotResource *self, void *, OffsetBlob **data, unsigned size, unsigned char loaded)
{
    if (loaded) {
        OffsetBlob *blob = *data;
        blob->size = size;
        toPointers(blob);
        self->ready = true;
        self->payload = blob;
        *data = 0;
    } else {
        static_cast<const ResourceMethods_0898f8ec *>(self->vtable)->unk_14(self, data);
    }
    return 1;
}
// NEAR (lane ad1227-s07).
// Differs: retail loads all four offsets into a0-a3, adds the base, stores ready between the adds and the stores, and stores data last.
// Ruled out: every order of size/ready/data/offsets with in-place adds, the four sums in locals, ready as bool, char or unsigned char, data as a void pointer.
// near miss from lane ad1227-s07 (unreviewed)
