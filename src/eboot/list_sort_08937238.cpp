/* LBPMATCH module=EBOOT.BIN start=0x08937238 end=0x089374b4 symbol=_ZN20MessageList_089372384sortE21MessageOrder_08937238 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/message_list_08937238.h"

/* std::list::sort: merges runs of growing size. */
void MessageList_08937238::sort(MessageOrder_08937238 order)
{
    if (impl.head.next != &impl.head && impl.head.next->next != &impl.head) {
        MessageList_08937238 carry;
        MessageList_08937238 runs[64];
        MessageList_08937238 *fill = &runs[0];
        MessageList_08937238 *counter;
        do {
            carry.splice(carry.begin(), *this, begin());
            for (counter = &runs[0]; counter != fill && !counter->empty(); ++counter) {
                counter->merge(carry, order);
                carry.swap(*counter);
            }
            carry.swap(*counter);
            if (counter == fill)
                ++fill;
        } while (!empty());
        for (counter = &runs[1]; counter != fill; ++counter)
            counter->merge(*(counter - 1), order);
        swap(*(fill - 1));
    }
}
