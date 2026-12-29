/* LBPMATCH module=EBOOT.BIN start=0x088f3ca4 end=0x088f421c symbol=FUN_088f3ca4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/locked_message_ref.h"
#include "lbp/ui_state_088f1718.h"

typedef OwnedList_088f3ca4<ListNode_088f8748> ItemList;

struct Digests_088f3ca4;
extern Digests_088f3ca4 *DAT_08bedc30;
extern UiDigest_088f3ca4 DAT_08bee778;

struct MessageRef_088f3ca4 {
    LockedRef *ptr;

    MessageRef_088f3ca4(const MessageRef_088f3ca4 &);
    ~MessageRef_088f3ca4() { releaseMessage(ptr); }
};

struct Reward_088d314c {
    unsigned char unk_00;
    unsigned unk_04;
};

/* The order of the lists; it has no members. */
struct ByAge_088f3ca4 {};

extern "C" {
    void *memcpy(void *to, const void *from, unsigned size);
    void FUN_088eca74(Ui_088f36b8 *ui, unsigned char on, int text);
    MessageRef_088f3ca4 FUN_08896abc(Digests_088f3ca4 *digests, const UiDigest_088f3ca4 *digest);
    UiItem_088f1718 *FUN_088d7a48(SelectionManager *manager, unsigned index);
    unsigned FUN_088d3618(const UiItem_088f1718 *item);
    const Reward_088d314c *FUN_088d314c(const UiItem_088f1718 *item, unsigned char index);
    void FUN_088e7f64(ItemList *list, ByAge_088f3ca4 order);
}

inline bool isComplete(const UiItem_088f1718 *item)
{
    return (item->flags & 0x1000) && !(item->unk_08 < FUN_088d314c(item, 10)->unk_04);
}
inline bool isCurrent(const UiItem_088f1718 *item)
{
    const Reward_088d314c *last = FUN_088d314c(item, 10);
    return last->unk_00 && FUN_088d314c(item, 1)->unk_04 == last->unk_04;
}

/* Looks through all items for up to ten that need a request: the outdated ones first, then those with an update, then the rest. */
extern "C" void FUN_088f3ca4(Ui_088f36b8 *ui)
{
    ui->state = 15;
    FUN_088eca74(ui, 1, 810);
    ListLink_088f8748 *last = ui->found.end();
    ListLink_088f8748 *old = last->next;
    while (old != last) {
        ListLink_088f8748 *next = old;
        old = old->next;
        FUN_08adbc24(DAT_08be84a0, next, sizeof(ListNode_088f8748));
    }
    last->next = last;
    last->prev = last;
    UiDigest_088f3ca4 digest;
    memcpy(&digest, &DAT_08bee778, sizeof(digest));
    if (FUN_08896abc(DAT_08bedc30, &digest).ptr == 0) {
        UiDigestRequest_088f3ca4 request;
        request.digest = digest;
        ui->unk_48 = 1;
        FUN_08881018(ui->pages, 10, reinterpret_cast<UiRequest_088f36b8 *>(&request), 0);
    }
    unsigned total = DAT_08beed14->more + DAT_08beed14->extras.count;
    ItemList outdated;
    ItemList changed;
    ItemList others;
    unsigned outdatedCount = 0;
    unsigned changedCount = 0;
    unsigned otherCount = 0;
    for (unsigned i = 0; i < total; ++i) {
        UiItem_088f1718 *item = FUN_088d7a48(DAT_08beed14, i);
        if (!FUN_088d3618(item))
            continue;
        bool isOutdated = false;
        if (isComplete(item))
            isOutdated = !isCurrent(item);
        if (isOutdated) {
            outdated.push_back(item);
            ++outdatedCount;
            ++changedCount;
            ++otherCount;
        } else if (outdatedCount < 10) {
            if (item->unk_10) {
                changed.push_back(item);
                ++changedCount;
                ++otherCount;
            } else if (changedCount < 10) {
                others.push_back(item);
                ++otherCount;
            }
        }
    }
    unsigned count = 0;
    if (!outdated.empty()) {
        if (outdatedCount > 10)
            FUN_088e7f64(&outdated, ByAge_088f3ca4());
        for (ListLink_088f8748 *node = outdated.begin(); node != outdated.end(); node = node->next) {
            ui->found.push_copy(static_cast<ListNode_088f8748 *>(node)->item);
            if (++count == 10)
                break;
        }
    }
    if (count < 10 && !changed.empty()) {
        if (changedCount > 10 - count)
            FUN_088e7f64(&changed, ByAge_088f3ca4());
        for (ListLink_088f8748 *node = changed.begin(); node != changed.end(); node = node->next) {
            ui->found.push_copy(static_cast<ListNode_088f8748 *>(node)->item);
            if (++count >= 10)
                break;
        }
    }
    if (count < 10 && !others.empty()) {
        if (otherCount > 10 - count)
            FUN_088e7f64(&others, ByAge_088f3ca4());
        for (ListLink_088f8748 *node = others.begin(); node != others.end(); node = node->next) {
            ui->found.push_copy(static_cast<ListNode_088f8748 *>(node)->item);
            if (++count == 10)
                break;
        }
    }
    for (ListLink_088f8748 *node = ui->found.begin(); node != ui->found.end(); node = node->next) {
        const ListNode_088f8748 *found = static_cast<const ListNode_088f8748 *>(node);
        UiDigestRequest_088f3ca4 request;
        ui->unk_48 = 1;
        request.id = found->item->unk_20;
        request.count = found->item->unk_24;
        FUN_08881018(ui->pages, 13, reinterpret_cast<UiRequest_088f36b8 *>(&request), 0);
    }
}
// Differs: retail puts the test outdatedCount < 10 of the else arm out of line at the end of the function (bnezl to the arm, j to the loop step); here it stands in line. One word less.
// Ruled out: about 60 forms of the outdated test (inline functions, a bool first, swapped arms, continue, switch on a kind).
// Uses the lane's first headers, kept in try/not-accepted/include/lbp; the accepted types are SelectionItem, Screen_088ebf44, Panel_08906eac.
// near miss from lane ad1229-p27 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
