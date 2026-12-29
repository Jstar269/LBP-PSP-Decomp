#ifndef LBP_CHAIN_WIDGET_089DD004_H
#define LBP_CHAIN_WIDGET_089DD004_H
/* The owner of a list of keys and targets (ChainOwner in lbp/rd3c_chain.h, its constructor is 0x089dd078) as a class. */
#include "lbp/layout_panel_0896cba8.h"
struct ChainEntry : ListLink { unsigned key, target; };
struct ChainEntries : ListLink {
    ~ChainEntries()
    {
        ListLink *node = next;
        while (node != this) {
            ListLink *done = node;
            node = node->next;
            FUN_08adbc24(game_heap(), done, sizeof(ChainEntry));
        }
    }
};
struct ChainWidget : WidgetBase_08bab5b8 {
    int unk_08;
    ChainEntries entries;

    virtual ~ChainWidget();
    virtual void v2();
};
#endif
