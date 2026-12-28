/* LBPMATCH module=EBOOT.BIN start=0x08891d64 end=0x08891e3c symbol=FUN_08891d64 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
#include "lbp/cached_resource_0884dc88.h"

struct Key_08891d64 { int unk_00; };
extern "C" RbNode *FUN_08891ae4(CacheMap<Key_08891d64> *, const Key_08891d64 &);
extern "C" void FUN_08891c90(CacheLoader *, const Key_08891d64 &);

extern "C" RequestHandle FUN_08891d64(ResourceCache<Key_08891d64> *self, const Key_08891d64 &key, bool loadedOnly)
{
    RbNode *found = FUN_08891ae4(&self->map, key);
    CacheNode<Key_08891d64> *node = static_cast<CacheNode<Key_08891d64> *>(found);
    if (found != &self->map.header) {
        if (loadedOnly && node->entry.state != 1)
            return RequestHandle();
        while (self->loader) {
            FUN_08891c90(self->loader, key);
            return node->entry.handle;
        }
        return node->entry.handle;
    }
    return RequestHandle();
}
// NEAR 19 words (54/54) in the best form tried (08893c68: found != end, a while around the load that returns the handle): retail keeps one return copy inside the loop body.
// near miss from lane ad1227-m01 (unreviewed)
