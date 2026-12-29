/* LBPMATCH module=EBOOT.BIN start=0x088d85d8 end=0x088d8870 symbol=FUN_088d85d8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
/* What the items of one group add up to. */
struct GroupTotal_088d85d8 {
    float sum;
    unsigned short count;
    unsigned short used;
    bool unk_08;
    bool unk_09;
    bool unk_0a;
};
extern "C" {
void *memset(void *to, int value, unsigned size);
float FUN_088d426c(SelectionItem *item);
void FUN_088d31ac(SelectionItem *item, float value);
void FUN_088d3104(SelectionItem *item, unsigned flags, bool on);
}
/* Gives every group item the average of its members and the flags all of them have. */
extern "C" void FUN_088d85d8(SelectionManager *self)
{
    unsigned short first = self->group_starts[0].first;
    unsigned short last = first + self->group_sizes[0] - 1;
    unsigned short count = last - first + 1;
    GroupTotal_088d85d8 totals[count];
    memset(totals, 0, count * sizeof(GroupTotal_088d85d8));
    for (unsigned short i = first; i <= last; i++) {
        SelectionSlot *slot = &self->slots[i];
        SelectionItem *item = slot->item;
        if (!item)
            continue;
        if (item->kind == 4) {
            totals[i - first].used = 1;
        } else {
            unsigned short group = self->targets[self->targets[(unsigned short)slot->unk_00].from].unk_0e - first;
            if (group < count) {
                totals[group].sum += FUN_088d426c(item);
                totals[group].count++;
                if (!(slot->item->flags & 0x2000))
                    totals[group].unk_08 = true;
                if (!(slot->item->flags & 0x4000))
                    totals[group].unk_09 = true;
                if (!(slot->item->flags & 0x400000))
                    totals[group].unk_0a = true;
            }
        }
    }
    for (int i = 0; i < count; i++) {
        GroupTotal_088d85d8 *total = &totals[i];
        if (total->used) {
            SelectionSlot *slot = &self->slots[first];
            FUN_088d31ac(slot->item, total->sum / (float)total->count);
            FUN_088d3104(slot->item, 0x2000, !total->unk_08);
            FUN_088d3104(slot->item, 0x4000, !total->unk_09);
            FUN_088d3104(slot->item, 0x400000, !total->unk_0a);
        }
        first++;
    }
}
