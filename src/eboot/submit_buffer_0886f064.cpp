/* LBPMATCH module=EBOOT.BIN start=0x0886f064 end=0x0886f414 symbol=FUN_0886f064 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile state word of the shared request class, which other threads change; names and types await human review. */
#include "lbp/stream_request_0886f064.h"

/* The task that fills a caller's buffer (made by 0x0883c534). */
struct BufferTask_0886f064 : AsyncTask {
    char unk_40[36];
    unsigned flags;
    int unk_68;
    const char *buffer;
    unsigned long long size;
};

struct Input_0886f064 : AsyncTask {
    int error;
    int unk_44;
    TextView key;
    char unk_50[40];
    const unsigned *size;
};
typedef Held<TextStream> TextRef;
struct Owner_0886f064 : StreamRequest {
    char unk_30[24];
    TextRef text;
    char unk_4c[24];
    int format;
};
struct NewTask_0886f064 : TaskRef {};
typedef void *(*Create_0886f064)(void *);
typedef void (*Release_0886f064)(void *);

extern "C" {
Create_0886f064 FUN_08882440(int format);
Release_0886f064 FUN_08882458(int format);
void FUN_08873608(TextStream *, unsigned, Create_0886f064, Release_0886f064);
void FUN_0887367c(TextStream *, unsigned);
TextRef &FUN_0886daf8(TextRef *, const TextRef &);
NewTask_0886f064 FUN_0883c534();
void FUN_0886d8ec();
}

/* The size is known: makes the buffer and asks for the bytes. */
extern "C" int FUN_0886f064(const void *raw, Owner_0886f064 *owner)
{
    Input_0886f064 *request = *static_cast<Input_0886f064 *const *>(raw);
    if (!request->error) {
        TaskRef held(*static_cast<const TaskRef *>(raw));
        unsigned size = *request->size;
        if (size > 0x100000)
            owner->fail();
        else {
            TextStream *stream;
            int format = owner->format;
            if (format != 3) {
                Create_0886f064 create = FUN_08882440(format);
                Release_0886f064 release = FUN_08882458(format);
                stream = static_cast<TextStream *>(operator new(sizeof(TextStream)));
                FUN_08873608(stream, size, create, release);
            } else {
                stream = static_cast<TextStream *>(operator new(sizeof(TextStream)));
                FUN_0887367c(stream, size);
            }
            FUN_0886daf8(&owner->text, TextRef(stream));
            TaskRef task(FUN_0883c534());
            BufferTask_0886f064 *fill = static_cast<BufferTask_0886f064 *>(task.p);
            TextView key = request->key;
            FUN_08942958(fill, key);
            fill->flags |= 1;
            fill->callback = FUN_0886d8ec;
            fill->owner = owner;
            fill->buffer = stream->data();
            fill->size = size;
            retainOwner(owner);
            FUN_08882c5c();
            FUN_0892edf4(DAT_08bedb18, TaskRef(task), 3, 12);
        }
    } else
        owner->fail();
    releaseOwner(owner);
    return FUN_0888256c();
}
