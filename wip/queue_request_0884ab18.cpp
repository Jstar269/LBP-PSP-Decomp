/* LBPMATCH module=EBOOT.BIN start=0x0884ab18 end=0x0884ad34 symbol=FUN_0884ab18 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b01, Claude Code, claude-opus-5-6); near miss, NOT exact: 28 instructions differ at the right size (135 words); names and types await human review. */
#include "lbp/dispatch_request.h"
#include "lbp/request_table.h"

extern "C" {
    void FUN_0888f6b8(void *sync);   /* enter to read */
    void FUN_0888f6c0(void *sync);   /* leave after reading */
    void FUN_0888f6c8(void *sync);   /* enter to write */
    void FUN_0888f6d0(void *sync);   /* leave after writing */
    void FUN_0888753c(void *buffer);
    int FUN_08849fc8(RequestHandle *, const PostedRef *);
    RequestHandle *FUN_0884a91c(RequestHandle *, const RequestHandle *);
    RequestPosition *FUN_0884a614(RequestIndex *, unsigned *);
}

inline DispatchRequest *requestOf(const RequestHandle &handle) { return static_cast<DispatchRequest *>(handle.p); }

inline int pushRequest(RequestTable::Slots &slots, const RequestHandle &request)
{
    if (slots.full)
        return false;
    slots.active = false;
    FUN_0884a91c(&slots.items[slots.start++], &request);
    slots.start &= slots.count - 1;
    slots.full = slots.start == slots.end;
    return true;
}

inline int mergeRequest(RequestTable::Slots &slots, const RequestHandle &request, RequestId &id)
{
    const PostedRef *wanted = request.p;
    const unsigned last = slots.start;
    for (unsigned i = slots.end; i != last; i = (i + 1) & (slots.count - 1)) {
        if (FUN_08849fc8(&slots.items[i], wanted)) {
            requestOf(slots.items[i])->merge(requestOf(request));
            id.value = requestOf(request)->id;
            return true;
        }
    }
    return false;
}

/* Queues a request, or merges it with a waiting one that does the same work. Returns its id, 0 when it was not queued. */
extern "C" RequestId FUN_0884ab18(void *owner, const RequestHandle &request)
{
    RequestTable *self = static_cast<RequestTable *>(owner);
    RequestId result(0);
    if (!self->second.is_closed()) {
        int separate = requestOf(request)->unk_v4();
        RequestId id(requestOf(request)->id);
        if (!separate) {
            FUN_0888f6b8(self->sync);
            int merged = 0;
            self->flags[2] = self->slots.active;
            if (!self->flags[2])
                merged = mergeRequest(self->slots, request, id);
            FUN_0888f6c0(self->sync);
            if (merged)
                return RequestId(0);
        }
        FUN_0888f6c8(self->sync);
        self->flags[1] = false;
        int queued = 0;
        if (!self->flags[0]) {
            if (self->flags[2] && self->state == 2)
                FUN_0888753c(self->buffer);
            queued = pushRequest(self->slots, request);
            if (queued)
                self->flags[2] = false;
        }
        FUN_0888f6d0(self->sync);
        if (queued) {
            if (!separate)
                *FUN_0884a614(&self->index, &id.value) = RequestPosition();
            result = id;
        }
    }
    return result;
}
// The source needs three header edits that are NOT in include/ (nobody has compiled every user of the headers with them); the edited
// copies are in try/lane-work/hdr/: request_table.h (the second base with a volatile `closed` at +20, volatile flags, RequestPosition),
// request_table_members.h (second.vtable) and dispatch_request.h (three more virtual functions and the id of DispatchRequest, the class
// RequestId as the result of 0x0884ab18; the callers then return `.value`).
// Still different: retail keeps the result in v1 and moves it to v0 at the very end; `merged = 0` and `result = 0` stand before their
// first test and again on each later way out; the block that merges stands right behind the loop.
// A reference `Slots &slots = self->slots;` taken before slots.active is read gives retail's address in s1.
// Measured without success: both locks as guard objects, int/bool/unsigned for the flags, result as int, unsigned or RequestId.
// Not compiled yet: try/lane-work/qr_A, _B, _D, _E.cpp, where the read lock is a guard object in the function's own block and the merge
// returns from inside it (GCC then keeps a number for the way out of the block, which would explain s0).
// near miss from lane ad1227-b01 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 126 words differed in the lane
