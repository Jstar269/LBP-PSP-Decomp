#ifndef LBP_OPEN_ITEM_088F489C_H
#define LBP_OPEN_ITEM_088F489C_H
/* Shows the page of an item that has an id; 0x088f36b8 and 0x088f489c compile it in. */
#include "lbp/screen_08beee0c.h"
#include "lbp/screen_message_088f421c.h"
#include "lbp/selection_manager.h"

extern "C" void FUN_088ea448(Screen_088ebf44 *screen, int);

inline void openItem(Screen_088ebf44 *screen, const SelectionItem *item)
{
    if (item && item->hasId()) {
        ScreenMessage_088f421c message;
        message.page.id = item->id;
        screen->unk_48 = 1;
        FUN_08881018(screen->messages, 2, &message, 0);
        screen->mode = 22;
    } else {
        FUN_088ea448(screen, 0);
    }
}
#endif
