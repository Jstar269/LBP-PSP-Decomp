/* LBPMATCH module=EBOOT.BIN start=0x088f7950 end=0x088f7df8 symbol=FUN_088f7950 lang=c++ cc=gcc404xs-Os rodata=0x08bb4ed0 */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6); exact match verified; names and types await human review. */
/* Moves a page to another slot: by a request to the server for a plain move that needs one, else with the transition of the move. */
#include "lbp/object_pool.h"
#include "lbp/rd4b_dat08bf03b8.h"
#include "lbp/stream_manager_0895e9e8.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"

extern PoolMutex DAT_08bef8f4;

struct Request_08945ddc {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    char pad_08[120];

    Request_08945ddc();
};
extern ObjectPool<Request_08945ddc> DAT_08bedb38;

extern void *DAT_08bedb18;

struct RequestRef {
    Request_08945ddc *object;

    RequestRef() {}
    RequestRef(const RequestRef &);
    ~RequestRef();
};

extern "C" {
    void FUN_08ad3088(void *mutex);
    void FUN_08ad2810(void *mutex);
    int FUN_088f68d8(Page_088f7950 *page);
    int FUN_088ecf6c(Screen_088ebf44 *screen);
    void FUN_0892cf3c(void *queue);
    void FUN_088d40a4(SelectionItem *item);
    void FUN_088eb5bc(Screen_088ebf44 *screen, SelectionItem *item, int mode, const RequestRef &request);
    void FUN_088f72d8(Page_088f7950 *page, int mode, unsigned short slot);
    void FUN_088dba48(SelectionManager *manager, int a, int b);
    Page_088f7950 *FUN_088f77ac(Page_088f7950 *page, int mode, unsigned short slot);
    void FUN_089757c0(int sound);
    void FUN_088d7b98(SelectionManager *manager, unsigned short slot);
    void FUN_0895f9c4(StreamManager_0895e9e8 *manager, unsigned short from, unsigned short to, int mode, int effect, int fast);
    void FUN_088def64(SelectionManager *manager, unsigned short from, unsigned short to);
}

inline RequestRef::~RequestRef()
{
    Request_08945ddc *held = object;
    if (held) {
        FUN_08ad3088(&DAT_08bef8f4);
        int left = --held->refs;
        FUN_08ad2810(&DAT_08bef8f4);
        if (left == 0)
            held->destroy();
    }
}

inline void *operator new(__SIZE_TYPE__ size, unsigned alignment, int heap, int flags) { return FUN_08adb810(size, alignment, heap, flags); }

inline Request_08945ddc *newRequest()
{
    if (DAT_08bedb38.top < DAT_08bedb38.cap)
        return new (DAT_08bedb38.stack[DAT_08bedb38.top++]) Request_08945ddc;
    DAT_08bedb38.heap_count++;
    return new (16, 0, 0) Request_08945ddc;
}

inline RequestRef createRequest()
{
    RequestRef made;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08ad3088(&DAT_08bef8f4);
    Request_08945ddc *request = newRequest();
    FUN_08ad2810(&DAT_08bef8f4);
    made.object = request;
    FUN_08ad2810(&DAT_08bef8f4);
    return made;
}

inline SelectionItem *itemOf(SelectionSlot *slot) { return slot->item; }

extern "C" void FUN_088f7950(Page_088f7950 *page, int move, unsigned short slot)
{
    if (slot == page->slot)
        return;
    if (move == 0 && FUN_088f68d8(page)) {
        if (FUN_088ecf6c(DAT_08beee0c))
            return;
        FUN_0892cf3c(DAT_08bedb18);
        SelectionSlot *current = DAT_08beed14->current_slot();
        if (current && current->item && static_cast<unsigned>(itemOf(current)->kind) < 2 && !(itemOf(current)->flags & 0x200000)) {
            FUN_088d40a4(itemOf(current));
            FUN_088eb5bc(DAT_08beee0c, itemOf(current), 0, createRequest());
        }
        DAT_08bf03b8->unk_8c = true;
        FUN_088f72d8(page, 1, page->target->slot);
        return;
    }
    unsigned char idle = DAT_08bee6a8->idle;
    FUN_088dba48(DAT_08beed14, 0, 0);
    switch (move) {
    case 0: {
        if (slot == 0xffff)
            return;
        Page_088f7950 *next = FUN_088f77ac(page, 0, slot);
        FUN_089757c0(55);
        FUN_088d7b98(DAT_08beed14, slot);
        FUN_0895f9c4(DAT_08bee6a8, page->slot, next->slot, 2, 1, 0);
        DAT_08beed14->unk_1ce = true;
        break;
    }
    case 1:
        if (page->previous) {
            Page_088f7950 *next = FUN_088f77ac(page, 1, 0xffff);
            slot = next->slot;
            FUN_089757c0(55);
            FUN_0895f9c4(DAT_08bee6a8, page->slot, next->slot, 2, 2, 0);
            DAT_08beed14->unk_1ce = true;
        }
        break;
    case 2:
        if (slot == 0xffff)
            return;
        if (idle) {
            Page_088f7950 *next = FUN_088f77ac(page, 2, slot);
            FUN_089757c0(55);
            FUN_0895f9c4(DAT_08bee6a8, page->slot, next->slot, 2, 0, 0);
            DAT_08beed14->unk_1ce = true;
        }
        break;
    case 3:
    case 4:
        if (slot == 0xffff)
            return;
        if (idle) {
            Page_088f7950 *next = FUN_088f77ac(page, 2, slot);
            if (move == 3) {
                FUN_089757c0(58);
                DAT_08bee6a8->unk_09 = true;
            } else {
                FUN_089757c0(59);
                DAT_08bee6a8->unk_09 = false;
            }
            FUN_0895f9c4(DAT_08bee6a8, page->slot, next->slot, 1, 0, 0);
        }
        break;
    case 6:
        if (slot == 0xffff)
            return;
        if (idle) {
            Page_088f7950 *next = FUN_088f77ac(page, 2, slot);
            FUN_0895f9c4(DAT_08bee6a8, page->slot, next->slot, 4, 1, 1);
        }
        break;
    case 5:
    default:
        if (slot == 0xffff)
            return;
        if (idle) {
            Page_088f7950 *next = FUN_088f77ac(page, 2, slot);
            FUN_089757c0(60);
            FUN_0895f9c4(DAT_08bee6a8, page->slot, next->slot, 4, 2, 0);
            DAT_08beed14->unk_1ce = true;
        }
        break;
    }
    if (slot != 0xffff)
        FUN_088def64(DAT_08beed14, page->slot, slot);
}
