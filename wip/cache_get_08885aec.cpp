/* LBPMATCH module=EBOOT.BIN start=0x08885aec end=0x08885bc4 symbol=FUN_08885aec lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
#include "lbp/cached_resource_0884dc88.h"

struct Key_08885aec { int unk_00[2]; };
extern "C" RbNode *FUN_088854c4(CacheMap<Key_08885aec> *, const Key_08885aec &);
extern "C" void FUN_088858f4(CacheLoader *, const Key_08885aec &);

extern "C" RequestHandle FUN_08885aec(ResourceCache<Key_08885aec> *self, const Key_08885aec &key, bool loadedOnly)
{
    RbNode *found = FUN_088854c4(&self->map, key);
    CacheNode<Key_08885aec> *node = static_cast<CacheNode<Key_08885aec> *>(found);
    if (found != &self->map.header) {
        if (loadedOnly && node->entry.state != 1)
            return RequestHandle();
        while (self->loader) {
            FUN_088858f4(self->loader, key);
            return node->entry.handle;
        }
        return node->entry.handle;
    }
    return RequestHandle();
}
// NEAR 19 words (54/54) in the best form tried (08893c68: found != end, a while around the load that returns the handle): retail keeps one return copy inside the loop body.
// near miss from lane ad1227-m01 (unreviewed)
