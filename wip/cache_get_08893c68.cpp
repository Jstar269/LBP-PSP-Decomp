/* LBPMATCH module=EBOOT.BIN start=0x08893c68 end=0x08893d40 symbol=FUN_08893c68 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
#include "lbp/cached_resource_0884dc88.h"

struct Key_08893c68 { char unk_00[36]; };
extern "C" RbNode *FUN_08893638(CacheMap<Key_08893c68> *, const Key_08893c68 &);
extern "C" void FUN_088939c4(CacheLoader *, const Key_08893c68 &);

extern "C" RequestHandle FUN_08893c68(ResourceCache<Key_08893c68> *self, const Key_08893c68 &key, bool loadedOnly)
{
    RbNode *found = FUN_08893638(&self->map, key);
    CacheNode<Key_08893c68> *node = static_cast<CacheNode<Key_08893c68> *>(found);
    if (found != &self->map.header) {
        if (loadedOnly && node->entry.state != 1)
            return RequestHandle();
        while (self->loader) {
            FUN_088939c4(self->loader, key);
            return node->entry.handle;
        }
        return node->entry.handle;
    }
    return RequestHandle();
}
// NEAR 19 words (54/54) in the best form tried (08893c68: found != end, a while around the load that returns the handle): retail keeps one return copy inside the loop body.
// near miss from lane ad1227-m01 (unreviewed)
