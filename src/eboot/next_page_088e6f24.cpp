/* LBPMATCH module=EBOOT.BIN start=0x088e6f24 end=0x088e707c symbol=FUN_088e6f24 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/stream_manager_0895e9e8.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_items_088d2940.h"
extern int DAT_08bdb348;
extern "C" void FUN_088f7950(Page_088f7950 *page, int move, unsigned short slot);

extern "C" void FUN_088e6f24(Screen_088ebf44 *self)
{
    if (!self->pending && !self->queued)
        return;
    if (!DAT_08bee6a8->idle)
        return;
    if (!self->delay) {
        int value;
        if (self->queued && self->next < self->queue_count) {
            unsigned int i = self->next;
            SelectionManager *mgr = DAT_08beed14;
            LiveItem *entry = &mgr->items[self->queue[i]];
            self->next = i + 1;
            value = mgr->slots[entry->slot].unk_00;
        } else {
            int index = DAT_08bdb348;
            if (index != 0xffff) {
                SelectionManager *mgr = DAT_08beed14;
                value = mgr->slots[mgr->items[index].slot].unk_00;
                self->pending = false;
                self->queued = false;
            } else {
                self->pending = false;
                self->queued = false;
                return;
            }
        }
        if (value) {
            FUN_088f7950(FUN_088d7f9c(), 2, value);
            self->delay = 10;
        }
    } else {
        self->delay--;
    }
}
