/* LBPMATCH module=EBOOT.BIN start=0x08922114 end=0x08922210 symbol=FUN_08922114 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/map_tree.h"
#include "lbp/message_sort_types.h"
#include "lbp/rd3b_list.h"

/* std::list of message references on the system heap. */
struct MessageList_08922114 {
    struct Node : ListLink {
        MessageRefPtr item;
    };
    ListLink head;

    void clear()
    {
        Node *node = static_cast<Node *>(head.next);
        while (node != &head) {
            Node *after = static_cast<Node *>(node->next);
            node->item.~MessageRefPtr();
            SystemHeapNodes().release(node, sizeof(Node));
            node = after;
        }
        head.next = &head;
        head.prev = &head;
    }
};

struct ScopedLock_08922114 {
    void *lock;
    ScopedLock_08922114(void *l) : lock(l) { FUN_08ad3088(lock); }
    ~ScopedLock_08922114() { FUN_08ad2810(lock); }
};

struct Queue_08922114 {
    char unk_00[8];
    char lock[152];
    MessageList_08922114 list;
};

extern "C" void FUN_08922114(Queue_08922114 *queue)
{
    ScopedLock_08922114 guard(queue->lock);
    if (queue->list.head.next != &queue->list.head)
        queue->list.clear();
}
