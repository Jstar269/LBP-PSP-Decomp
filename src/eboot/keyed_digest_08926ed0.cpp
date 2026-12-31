/* LBPMATCH module=EBOOT.BIN start=0x08926ed0 end=0x08927074 symbol=FUN_08926ed0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the view of the source's bytes starts empty and is then assigned. */
#include "lbp/object_pool.h"
#include "lbp/locked_message_ref.h"

struct Bytes_08926ed0 {
    const void *data;
    unsigned size;
    Bytes_08926ed0() : data(0), size(0) {}
    Bytes_08926ed0(const void *d, unsigned s) : data(d), size(s) {}
};
/* A counted digest context: the context's handle and its storage. */
struct DigestBuffer_08926ed0 : LockedRef {
    Bytes_08926ed0 context;
    char unk_10[124];
    DigestBuffer_08926ed0();
};
extern "C" {
    void *FUN_08adb810(unsigned size, unsigned align, int, int);
    int FUN_08b1b308(Bytes_08926ed0 *, int);
    int FUN_08b19eac(Bytes_08926ed0 *, const Bytes_08926ed0 *);
    int FUN_08b1b4f8(Bytes_08926ed0 *, const Bytes_08926ed0 *);
    int FUN_08b1d4d4(Bytes_08926ed0 *);
}
extern ObjectPool<DigestBuffer_08926ed0> DAT_08bef840;

inline void *operator new(unsigned, void *place) throw() { return place; }
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

struct DigestBufferRef_08926ed0 {
    DigestBuffer_08926ed0 *p;
    DigestBufferRef_08926ed0()
    {
        FUN_08ad3088(&DAT_08bef8f4);
        FUN_08ad3088(&DAT_08bef8f4);
        DigestBuffer_08926ed0 *made;
        if (DAT_08bef840.top < DAT_08bef840.cap) {
            made = new (DAT_08bef840.stack[DAT_08bef840.top++]) DigestBuffer_08926ed0;
        } else {
            ++DAT_08bef840.heap_count;
            made = new (16, 0, 0) DigestBuffer_08926ed0;
        }
        FUN_08ad2810(&DAT_08bef8f4);
        p = made;
        FUN_08ad2810(&DAT_08bef8f4);
    }
    ~DigestBufferRef_08926ed0() { releaseMessage(p); }
};
struct Source_08926ed0 {
    char unk_00[8];
    Bytes_08926ed0 bytes;
};
struct Owner_08926ed0 {
    char unk_00[392];
    unsigned lock;
};

extern "C" int FUN_08926ed0(Owner_08926ed0 *self, const void *key, unsigned key_size, Source_08926ed0 **source)
{
    DigestBufferRef_08926ed0 buffer;
    Bytes_08926ed0 key_bytes(key, key_size);
    Bytes_08926ed0 bytes;
    bytes = (*source)->bytes;
    FUN_08ad3088(&self->lock);
    FUN_08b1b308(&buffer.p->context, 1);
    FUN_08b19eac(&buffer.p->context, &key_bytes);
    int result = FUN_08b1b4f8(&buffer.p->context, &bytes);
    FUN_08b1d4d4(&buffer.p->context);
    FUN_08ad2810(&self->lock);
    return result;
}
