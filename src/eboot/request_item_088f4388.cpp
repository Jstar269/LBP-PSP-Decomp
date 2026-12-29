/* LBPMATCH module=EBOOT.BIN start=0x088f4388 end=0x088f45c0 symbol=FUN_088f4388 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the second test of the kind goes through a derived view of the item, so that the compiler does not join it with the first; exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
#include "lbp/screen_message_088f421c.h"
#include "lbp/selection_manager.h"

struct ItemRecord_088f4388 {
    int unk_00;
    int unk_04;
    int unk_08;
    int unk_0c;
    int unk_10[3];
};

extern "C" {
    unsigned FUN_088d3618(const SelectionItem *item);
    int FUN_088d3510(const SelectionItem *item);
}

/* Only a second view of the item, see the note. */
struct ItemView_088f4388 : SelectionItem {
    bool wantsKind14() const { return !hasLiveData() && unk_8f != unk_8e && unk_8e != 0; }
};

/* Asks for what the item still misses, one request each, until the limit is reached; the result has a bit for each. */
extern "C" int FUN_088f4388(Screen_088ebf44 *screen, const SelectionItem *item, ItemRecord_088f4388 *records, unsigned *requests, int *used, unsigned limit)
{
    if (!item)
        return 0;
    int result = 0;
    if (FUN_088d3618(item)) {
        if (FUN_088d3510(item)) {
            result = 1;
            records[*used].unk_08 = item->level;
            records[*used].unk_0c = 0;
            records[*used].unk_00 = item->key.unk_00;
            records[*used].unk_04 = item->key.unk_04;
            ++*used;
            if (!(++*requests < limit))
                return result;
        }
        if (!item->hasLiveData()) {
            ScreenMessage_088f421c message;
            if (static_cast<const ItemView_088f4388 *>(item)->wantsKind14()) {
                message.request.id = item->key.unk_04;
                message.request.count = item->unk_8e;
                screen->unk_48 = 1;
                FUN_08881018(screen->messages, 14, &message, 0);
                result |= 2;
                if (!(++*requests < limit))
                    return result;
            }
            if (!item->hasLiveData() && item->unk_14) {
                message.request.id = item->key.unk_04;
                message.request.count = item->unk_14;
                screen->unk_48 = 1;
                FUN_08881018(screen->messages, 16, &message, 0);
                result |= 4;
                ++*requests;
            }
        }
    }
    return result;
}
