/* LBPMATCH module=EBOOT.BIN start=0x088f8748 end=0x088f87ec symbol=FUN_088f8748 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_list_088f8748.h"
#include "lbp/screen_08beee0c.h"

extern "C" int FUN_088f21ec(Screen_088ebf44 *screen, SelectionItem *item);

/* Starts what is pending; the result says if there was anything. */
extern "C" bool FUN_088f8748(TransferQueue_088f862c *queue)
{
    clearItems(&queue->listed);
    queue->waiting = 0;
    ListLink *pending = &queue->pending;
    for (ListLink *node = pending->next; node != pending; node = node->next) {
        if (FUN_088f21ec(DAT_08beee0c, static_cast<ItemNode *>(node)->value))
            ++queue->waiting;
    }
    return pending->next != pending;
}
