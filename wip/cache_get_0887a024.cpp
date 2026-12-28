/* LBPMATCH module=EBOOT.BIN start=0x0887a024 end=0x0887a0fc symbol=FUN_0887a024 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
#include "lbp/cached_resource_0884dc88.h"

struct Key_0887a024 { char unk_00[20]; };
extern "C" RbNode *FUN_088796e8(CacheMap<Key_0887a024> *, const Key_0887a024 &);
extern "C" void FUN_08879e80(CacheLoader *, const Key_0887a024 &);

extern "C" RequestHandle FUN_0887a024(ResourceCache<Key_0887a024> *self, const Key_0887a024 &key, bool loadedOnly)
{
    RbNode *found = FUN_088796e8(&self->map, key);
    CacheNode<Key_0887a024> *node = static_cast<CacheNode<Key_0887a024> *>(found);
    if (found != &self->map.header) {
        if (loadedOnly && node->entry.state != 1)
            return RequestHandle();
        while (self->loader) {
            FUN_08879e80(self->loader, key);
            return node->entry.handle;
        }
        return node->entry.handle;
    }
    return RequestHandle();
}
// NEAR 19 words (54/54) in the best form tried (08893c68: found != end, a while around the load that returns the handle): retail keeps one return copy inside the loop body.
// near miss from lane ad1227-m01 (unreviewed)
