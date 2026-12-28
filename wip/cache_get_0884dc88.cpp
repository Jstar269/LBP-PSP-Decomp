/* LBPMATCH module=EBOOT.BIN start=0x0884dc88 end=0x0884dd60 symbol=FUN_0884dc88 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
#include "lbp/cached_resource_0884dc88.h"

struct Key_0884dc88 { char unk_00[12]; };
extern "C" RbNode *FUN_0884cec0(CacheMap<Key_0884dc88> *, const Key_0884dc88 &);
extern "C" void FUN_0884d670(CacheLoader *, const Key_0884dc88 &);

extern "C" RequestHandle FUN_0884dc88(ResourceCache<Key_0884dc88> *self, const Key_0884dc88 &key, bool loadedOnly)
{
    RbNode *found = FUN_0884cec0(&self->map, key);
    CacheNode<Key_0884dc88> *node = static_cast<CacheNode<Key_0884dc88> *>(found);
    if (found != &self->map.header) {
        if (loadedOnly && node->entry.state != 1)
            return RequestHandle();
        while (self->loader) {
            FUN_0884d670(self->loader, key);
            return node->entry.handle;
        }
        return node->entry.handle;
    }
    return RequestHandle();
}
// NEAR 19 words (54/54) in the best form tried (08893c68: found != end, a while around the load that returns the handle): retail keeps one return copy inside the loop body.
// near miss from lane ad1227-m01 (unreviewed)
