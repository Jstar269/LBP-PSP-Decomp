/* LBPMATCH module=EBOOT.BIN start=0x0885ad64 end=0x0885b068 symbol=FUN_0885ad64 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/tinyxml.h"
#include "lbp/object_pool.h"
#include "lbp/locked_message_ref.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

struct Hash20_0885ad64 {
    unsigned char bytes[20];
};
struct PathDigest_0885ad64 {
    void (**vtable)(PathDigest_0885ad64 *);
    int refs;
    int unk_08;
    Hash20_0885ad64 hash;
    PathDigest_0885ad64();
};
extern "C" void FUN_08855434(PathDigest_0885ad64 *);
inline PathDigest_0885ad64::PathDigest_0885ad64() { FUN_08855434(this); }

struct DigestHandle_0885ad64 {
    PathDigest_0885ad64 *p;
    DigestHandle_0885ad64() {}
    ~DigestHandle_0885ad64() {
        PathDigest_0885ad64 *q = p;
        if (q) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --q->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!n) q->vtable[2](q);
        }
    }
};
struct Obj_0885ad64 {
    char unk_00[204];
    unsigned count;
    char unk_d0[8];
    Hash20_0885ad64 *items;
    int unk_dc;
    unsigned limit;
};
extern char DAT_08baf4f4[];
extern char DAT_08baf500[];
extern ObjectPool<PathDigest_0885ad64> DAT_08be8418;
extern "C" TiXmlNode *FUN_08844188(TiXmlNode *, const char *);
extern "C" TiXmlNode *FUN_0884364c(TiXmlNode *);
extern "C" TiXmlNode *FUN_088436b0(TiXmlNode *);
extern "C" const char *FUN_08843570(TiXmlNode *);
extern "C" void FUN_0888c1b4(const char *, DigestHandle_0885ad64 *);
extern "C" int memcmp(const void *, const void *, unsigned);

static inline void swap_hash(Hash20_0885ad64 &a, Hash20_0885ad64 &b)
{
    unsigned char tmp[20];
    memcpy(tmp, a.bytes, 20);
    memcpy(a.bytes, b.bytes, 20);
    memcpy(b.bytes, tmp, 20);
}

inline PathDigest_0885ad64 *alloc_digest()
{
    PathDigest_0885ad64 *o;
    if (DAT_08be8418.top < DAT_08be8418.cap) {
        o = new (DAT_08be8418.stack[DAT_08be8418.top++]) PathDigest_0885ad64;
    } else {
        DAT_08be8418.heap_count++;
        o = new (16, 0, 0) PathDigest_0885ad64;
    }
    return o;
}

extern "C" void FUN_0885ad64(Obj_0885ad64 *self, TiXmlNode *root)
{
    for (TiXmlNode *it = FUN_0884364c(FUN_08844188(root, DAT_08baf4f4)); it; it = FUN_088436b0(it)) {
        if (strcmp(it->Value(), DAT_08baf500) == 0) {
            DigestHandle_0885ad64 h;
            FUN_08ad3088(&DAT_08bef8f4);
            FUN_08ad3088(&DAT_08bef8f4);
            PathDigest_0885ad64 *o = alloc_digest();
            FUN_08ad2810(&DAT_08bef8f4);
            h.p = o;
            FUN_08ad2810(&DAT_08bef8f4);
            FUN_0888c1b4(FUN_08843570(it), &h);
            Hash20_0885ad64 *found = 0;
            for (unsigned i = self->count; i < self->limit; i++) {
                if (memcmp(h.p->hash.bytes, self->items[i].bytes, 20) == 0) {
                    found = &self->items[i];
                    break;
                }
            }
            swap_hash(self->items[self->count], *found);
            self->count++;
        }
    }
}
// NEAR 57 (188/193 words): unaligned 20-byte swap via memcpy(tmp,...) matches lwl/lwr+swl/swr; remaining diffs are s5/s6 swap and final release order.
// near miss from lane ad1227-b12 (unreviewed)
