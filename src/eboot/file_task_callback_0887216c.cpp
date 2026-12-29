/* LBPMATCH module=EBOOT.BIN start=0x0887216c end=0x08872350 symbol=FUN_0887216c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/file_task_callbacks.h"

typedef void *(*CreateBuffer_0887216c)(unsigned);
typedef void (*ReleaseBuffer_0887216c)(void *);

extern "C" void *FUN_08a9e838(unsigned);
extern "C" CreateBuffer_0887216c FUN_08882440(int mode);
extern "C" ReleaseBuffer_0887216c FUN_08882458(int mode);
extern "C" void FUN_08873608(TextStream *, unsigned, CreateBuffer_0887216c, ReleaseBuffer_0887216c);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" void FUN_0886daf8(TextStream **, const Counted<TextStream> &);
extern "C" void FUN_0886fe30(FileOperation *);

/* A finished read: the contents move into a buffer of the mode's own allocator, then the next file is submitted. */
extern "C" void FUN_0887216c(FileCallbackResult **result, FileOperation *self)
{
    if (self->unk_88)
        self->unk_88->destroy();
    self->unk_88 = 0;
    if (!(*result)->error) {
        int mode = self->mode;
        if (self->enabled && mode != 3) {
            TextStream **slot = &self->stream;
            unsigned size = (*slot)->size();
            void *data = (*slot)->data();
            CreateBuffer_0887216c create = FUN_08882440(mode);
            ReleaseBuffer_0887216c release = FUN_08882458(mode);
            TextStream *stream = static_cast<TextStream *>(FUN_08a9e838(sizeof(TextStream)));
            FUN_08873608(stream, size, create, release);
            memcpy(stream->data(), data, size);
            Counted<TextStream> held;
            held.p = stream;
            FUN_0886daf8(slot, held);
        }
        FUN_08873454(self->stream);
        FUN_0886fe30(self);
    } else {
        self->fail();
    }
    releaseOwner(self);
    FUN_0888256c();
}
