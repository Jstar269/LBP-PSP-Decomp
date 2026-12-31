/* LBPMATCH module=EBOOT.BIN start=0x0891ade4 end=0x0891af9c symbol=FUN_0891ade4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b07, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/game_heap.h"
#include "lbp/list_assign_088adcb8.h"
#include "lbp/held_entry_08919328.h"
#include "lbp/resource_slot.h"

extern "C" void FUN_08917054();
extern "C" void FUN_0891700c(int);
extern "C" void FUN_08917a18();

template <class T>
struct List_0891ade4 {
    typedef Node_088adcb8<T> Node;
    typedef Iterator_088adcb8<ListLink, Node, T> iterator;
    ListLink head;

    iterator begin() { return iterator(head.next); }
    iterator end() { return iterator(&head); }
    void deleteAll()
    {
        ListLink *end = &head;
        for (ListLink *link = end->next; link != end; link = link->next)
            delete static_cast<Node *>(link)->value;
        freeNodes(end);
    }
    static void freeNodes(ListLink *end)
    {
        ListLink *link = end->next;
        while (link != end) {
            ListLink *next = link->next;
            FUN_08adbc24(game_heap(), link, sizeof(Node));
            link = next;
        }
        end->next = end;
        end->prev = end;
    }
    void clear()
    {
        Node *node = static_cast<Node *>(head.next);
        while (node != &head) {
            Node *freed = node;
            node = static_cast<Node *>(node->next);
            freed->value.~T();
            FUN_08adbc24(game_heap(), freed, sizeof(*freed));
        }
        head.next = &head;
        head.prev = &head;
    }
};

struct Table_0891ade4 {
    List_0891ade4<HeldEntry_08919328 *> entries;
    List_0891ade4<char *> blocks;
    void *buffer;
    int unk_14;
    int slots[61];
    unsigned count;
    List_0891ade4<ResourceSlot> resources;
};

extern "C" void FUN_0891ade4(Table_0891ade4 *table)
{
    ::operator delete(table->buffer);
    table->buffer = 0;
    table->entries.deleteAll();
    table->blocks.deleteAll();
    FUN_08917054();
    for (unsigned short i = 0; i < table->count; ++i) {
        FUN_0891700c(table->slots[i]);
        table->slots[i] = -1;
    }
    table->resources.clear();
    table->count = 0;
    FUN_08917a18();
    table->resources.clear();
}
