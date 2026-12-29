/* LBPMATCH module=EBOOT.BIN start=0x08853cfc end=0x08854074 symbol=FUN_08853cfc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/service_cache_08853cfc.h"

extern "C" {
    RbNode *FUN_0884c250(RbTree *, const Key_08853cfc &);
    void FUN_0884d670(Order_08853cfc *, const Key_08853cfc &);
    RbNode *FUN_08b89b70(RbNode *, RbNode *);
    Value_08853cfc &FUN_08850b9c(RbTree *, const Key_08853cfc &);
    void FUN_08853ad8(Order_08853cfc *, const Key_08853cfc &);
}

extern "C" bool FUN_08853cfc(Storage_08853cfc *cache, const Key_08853cfc &key,
                              const RequestHandle &source, bool replace, unsigned time, unsigned flags)
{
    RbTree &map = cache->index;
    RbNode *found = FUN_0884c250(&map, key);
    bool present = found != &map.header;
    if (!replace && present)
        return false;
    if (!present) {
        if (cache->capacity && cache->index.count >= cache->capacity) {
            Order_08853cfc *order = cache->order;
            RbNode *old = FUN_0884c250(&map, order->keys[order->next]);
            if (cache->evict)
                cache->evict(static_cast<Node_08853cfc *>(old)->entry.value.handle, cache->context);
            Node_08853cfc *removed = static_cast<Node_08853cfc *>(FUN_08b89b70(old, &map.header));
            removed->~Node_08853cfc();
            freeTreeNode(removed, sizeof(*removed));
            --map.count;
        }
    } else {
        static_cast<Node_08853cfc *>(found)->entry.value.set(source, time, flags);
        if (cache->order)
            FUN_0884d670(cache->order, key);
        return true;
    }
    FUN_08850b9c(&map, key).set(source, time, flags);
    if (cache->order)
        FUN_08853ad8(cache->order, key);
    return true;
}
