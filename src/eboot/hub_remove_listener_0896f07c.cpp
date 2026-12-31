/* LBPMATCH module=EBOOT.BIN start=0x0896f07c end=0x0896f0ec symbol=FUN_0896f07c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/ui_hub_0896f07c.h"

extern "C" void FUN_08b88fc8(ListLink *);
extern "C" void FUN_08adbc24(void *heap, void *, unsigned);
inline void *&game_heap() { static void *heap; return heap; }

/* Takes a listener out of one of the hub's lists (std::list::erase of the first node that holds it). */
extern "C" void FUN_0896f07c(Dat08bf03b8 *hub, int index, MessageListener *listener)
{
    ListLink *list = &hub->listeners[index].head.node;
    ListLink *node = list->next;
    listener->next = 0;
    for (; node != list; node = node->next) {
        if (static_cast<ListenerNode *>(node)->listener == listener) {
            FUN_08b88fc8(node);
            FUN_08adbc24(game_heap(), node, sizeof(ListenerNode));
            return;
        }
    }
}
