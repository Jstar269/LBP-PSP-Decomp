/* LBPMATCH module=EBOOT.BIN start=0x08a4f2ec end=0x08a4fafc symbol=FUN_08a4f2ec lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/emitter_gadget_08a50268.h"
#include "lbp/serial_stream.h"
#include "lbp/world_index_08a51dec.h"

typedef IdMap_08a51dec<PA_08a35074> ObjectsById;
extern "C" {
void FUN_08a34774(EmitterGadget *, SerialStream *, unsigned tag);
void FUN_08a56ec8(char *, SerialStream *, EmitterGadget *);
void FUN_0895541c(SerialStream *);
void FUN_088118a4(RbTree *, RbNode *);
void FUN_08a4dfd8(EmitterGadget *, ObjectsById *);
void FUN_08a4eb70(EmitterGadget *, SerialStream *, ObjectsById *);
void FUN_08a4da5c(EmitterGadget *);
}
static inline void putFloat(SerialStream *stream, float value)
{
    SerialCursor *cursor = stream->cursor;
    float v = value;
    if (!FUN_08954cc4(cursor->mode))
        __builtin_memcpy(cursor->ptr, &v, sizeof(v));
    cursor->ptr += 4;
    cursor->count += 4;
}
static inline void putInt(SerialStream *stream, int value)
{
    SerialCursor *cursor = stream->cursor;
    int v = value;
    if (!FUN_08954cc4(cursor->mode))
        __builtin_memcpy(cursor->ptr, &v, sizeof(v));
    cursor->ptr += 4;
    cursor->count += 4;
}
struct OwnObjectsById_08a4f2ec : ObjectsById {
    ~OwnObjectsById_08a4f2ec() { erase_nodes<FUN_088118a4>(); }
};

/* Writes the emitter to a stream; with_children also writes the objects of its children. */
extern "C" void FUN_08a4f2ec(EmitterGadget *self, SerialStream *stream, bool with_children)
{
    FUN_08a34774(self, stream, 0x54494d45);
    FUN_08a56ec8(self->unk_bc, stream, self);
    putInt(stream, self->template_id);
    putFloat(stream, self->settings.unk_78[0]);
    putFloat(stream, self->settings.unk_78[1]);
    putFloat(stream, self->settings.unk_78[2]);
    putFloat(stream, self->settings.unk_78[3]);
    putFloat(stream, self->settings.unk_78[4]);
    putFloat(stream, self->settings.requested_seconds);
    putFloat(stream, self->settings.unk_90);
    putInt(stream, self->settings.unk_94);
    putInt(stream, self->settings.unk_98);
    putFloat(stream, self->settings.phase_seconds);
    putInt(stream, self->settings.unk_a0);
    putInt(stream, self->settings.unk_a4);
    putInt(stream, self->settings.unk_a8);
    putInt(stream, self->settings.unk_ac);
    FUN_0895541c(stream);
    OwnObjectsById_08a4f2ec objects;
    if (with_children) {
        FUN_08a4dfd8(self, &objects);
        FUN_08a4eb70(self, stream, &objects);
        FUN_08a4da5c(self);
    }
}
