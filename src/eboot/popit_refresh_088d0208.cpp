/* LBPMATCH module=EBOOT.BIN start=0x088d0208 end=0x088d036c symbol=FUN_088d0208 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: an empty first branch (no form with an early return matches); exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" int FUN_088f65dc(Screen_088ebf44 *screen, void (*callback)());
extern "C" void FUN_088eca74(Screen_088ebf44 *screen, int a, int b);
extern "C" void FUN_088e68a0(Screen_088ebf44 *screen, bool show, int id);
extern "C" void FUN_088e441c(Dat08beed8c *net, SelectionKey key);
extern "C" void FUN_088e5248(Dat08beed8c *net, int a, int b);

/* The page of the player's own entry. */
inline bool ownPage(const Page_088f7950 *page) { return page->shown && page->shown_slot == page->target->slot; }
extern "C" void FUN_088d0208()
{
    if (FUN_088f65dc(DAT_08beee0c, FUN_088d0208))
        return;
    FUN_088eca74(DAT_08beee0c, 0, 248);
    FUN_088e68a0(DAT_08beee0c, true, 31);
    SelectionManager *mgr = DAT_08beed14;
    SelectionSlot *slot = mgr->current_slot();
    if (FUN_088dc4b4(mgr)->kind == 2 && slot) {
        if (slot->unk_04 && ownPage(FUN_088d7f9c())) {
            /* Nothing to do for the player's own entry. */
        } else if (slot->item && ownPage(FUN_088d7f9c())) {
            SelectionKey key = slot->item->key;
            FUN_088e441c(DAT_08beed8c, key);
        } else {
            Dat08beed8c *net = DAT_08beed8c;
            FUN_088e5248(net, net->search.kind, net->search.page);
        }
    }
}
