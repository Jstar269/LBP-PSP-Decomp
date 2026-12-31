/* LBPMATCH module=EBOOT.BIN start=0x08a56b48 end=0x08a56ec8 symbol=FUN_08a56b48 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b23, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/serial_stream.h"

extern "C" void FUN_08955284(SerialCursor *cursor, unsigned value);

/* How a list of targets is driven and what its targets were last set to; both known by number only. That each has a type
   of its own shows in the stack: every type that is written has its own slot there. */
enum TargetMode_08a56b48 { TARGET_MODE_1 = 1, TARGET_MODE_2, TARGET_MODE_3 };
enum TargetKind_08a56b48 { TARGET_KIND_0, TARGET_KIND_1, TARGET_KIND_4 = 4, TARGET_KIND_5 };

/* The part of a level object with its up to 100 target ids, which are always written as 100 words. Obj_08a36760
   (target_ids.h) has the same fields from +0x250 on. */
struct TargetListPart_08a56b48 {
    char unk_00[116];
    TargetMode_08a56b48 mode;
    int reversed;
    TargetKind_08a56b48 kind;
    float value;
    int count;
    int *ids;
    int unk_8c;
    float unk_90;
    int unk_94;
    int unk_98;
    bool unk_9c;
};

extern "C" void FUN_08a56b48(TargetListPart_08a56b48 *self, SerialStream *stream)
{
    stream->write(self->mode);
    stream->write(self->reversed);
    stream->write(self->kind);
    stream->write(self->value);
    stream->write(self->count);
    for (int i = 0; i < self->count; ++i)
        stream->write(self->ids[i]);
    for (int i = self->count; i < 100; ++i)
        stream->write(0);
    stream->write(self->unk_8c);
    stream->write(self->unk_90);
    stream->write(self->unk_94);
    stream->write(self->unk_98);
    FUN_08955284(stream->cursor, self->unk_9c);
}
