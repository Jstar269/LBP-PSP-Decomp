#ifndef LBP_RESOURCE_INDEX_088B5E68_H
#define LBP_RESOURCE_INDEX_088B5E68_H
/* Maps from a resource's key to a counted reference to it, as 0x088b5e68 and 0x088bb368 fill them. */
#include "lbp/resource_slot.h"
#include "lbp/sys_heap.h"
#include "lbp/tree_insert_result.h"

struct ResourceIndexEntry_088b5e68 {
    unsigned key;
    ResourceSlot resource;
    ResourceIndexEntry_088b5e68(unsigned k, const ResourceSlot &r) : key(k), resource(r) {}
};

struct ResourceNode_088b5e68 : RbNode {
    ResourceIndexEntry_088b5e68 value;
};

struct ResourceIndex_088b5e68;
extern SysHeap *DAT_08be84ac;
extern "C" void FUN_08adbc24(void *heap, void *node, unsigned size);
extern "C" RbNode *FUN_08b89b70(RbNode *node, RbNode *header);   /* std::_Rb_tree_rebalance_for_erase */
extern "C" InsertIter FUN_08839b94(ResourceIndex_088b5e68 *, const unsigned &);
extern "C" InsertIter FUN_088b1824(ResourceIndex_088b5e68 *, const unsigned &);
extern "C" InsertResult FUN_0883d904(ResourceIndex_088b5e68 *, const ResourceIndexEntry_088b5e68 &);

/* A std::map<unsigned, ResourceSlot>. */
struct ResourceIndex_088b5e68 {
    RbTree tree;

    InsertIter end() { return InsertIter(&tree.header); }
    InsertIter find(unsigned key) { return FUN_088b1824(this, key); }
    InsertIter findShared(unsigned key) { return FUN_08839b94(this, key); }    /* the same member, compiled again */
    void erase(InsertIter position)
    {
        ResourceNode_088b5e68 *node = static_cast<ResourceNode_088b5e68 *>(FUN_08b89b70(position.node, &tree.header));
        node->value.~ResourceIndexEntry_088b5e68();
        SysHeap *heap = DAT_08be84ac;
        FUN_08ad3088(heap->lock);
        FUN_08adbc24(heap, node, sizeof(ResourceNode_088b5e68));
        FUN_08ad2810(heap->lock);
        --tree.count;
    }
    InsertResult insert(const ResourceIndexEntry_088b5e68 &entry) { return FUN_0883d904(this, entry); }
};

/* What inserting into a map of tasks returns: a type of its own, as the stack slots of 0x088bb368 show. */
struct TaskInsertResult {
    InsertIter first;
    bool second;
    TaskInsertResult(InsertIter it, bool inserted) : first(it), second(inserted) {}
};
#endif
