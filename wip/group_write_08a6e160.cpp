/* LBPMATCH module=EBOOT.BIN start=0x08a6e160 end=0x08a6e3ac symbol=FUN_08a6e160 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); draft, NEVER COMPILED, NOT exact; names and types await human review. */
#include "lbp/id_group_08a6e6a4.h"

struct WriteMode_08a6e160;
struct WriteCursor_08a6e160 {
    int unk_00;
    char *at;
    char unk_08[12];
    int size;
    char unk_18[24];
    WriteMode_08a6e160 *mode;
};
struct WriteStream_08a6e160 {
    WriteCursor_08a6e160 *cursor;
};
extern "C" {
    bool FUN_08954cc4(WriteMode_08a6e160 *mode);
    void FUN_0895541c(WriteStream_08a6e160 *stream);
    void FUN_08a34774(PA_08a35074 *object, WriteStream_08a6e160 *stream, int tag);
}

inline void writeInt(WriteStream_08a6e160 *stream, int value)
{
    WriteCursor_08a6e160 *cursor = stream->cursor;
    if (!FUN_08954cc4(cursor->mode))
        __builtin_memcpy(cursor->at, &value, sizeof(value));
    cursor->size += 4;
    cursor->at += 4;
}
inline PA_08a35074 *findSet(void *world, const NamedId_08a6e6a4 &id)
{
    return id.value == -1 ? 0 : FUN_08a52bb8(world, id);
}

/* Writes the group: its owner, and the ids of the members that are kept. */
extern "C" void FUN_08a6e160(Group_08a6e6a4 *self, WriteStream_08a6e160 *stream)
{
    FUN_08a34774(self, stream, 0x424f594d);
    PA_08a35074 *target = findSet(FUN_08a50fbc(), self->target_id);
    int owner = self->unk_98;
    if (target && target->kind == 35)
        owner = -1;
    writeInt(stream, owner);
    char kept[self->count];
    int total = 0;
    for (unsigned i = 0; i < (unsigned)self->count; ++i) {
        PA_08a35074 *member = FUN_08a52bb8(FUN_08a50fbc(), self->members[i]);
        if (member && !member->unk_37) {
            kept[i] = false;
        } else {
            ++total;
            kept[i] = true;
        }
    }
    writeInt(stream, total);
    for (unsigned i = 0; i < (unsigned)self->count; ++i) {
        if (kept[i])
            writeInt(stream, self->members[i].value);
    }
    FUN_0895541c(stream);
}

// Built on Group_08a6e6a4; the older drafts in inputs/near differ in the variable array and the writer's order.
// Reader, 29 December 2026: written against the lane's first headers (try/not-accepted/before-review/include/lbp in the lane); not compiled with the present ones, to which it must be ported first.
// near miss from lane ad1227-b24 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
