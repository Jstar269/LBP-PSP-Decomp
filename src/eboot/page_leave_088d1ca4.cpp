/* LBPMATCH module=EBOOT.BIN start=0x088d1ca4 end=0x088d1e30 symbol=FUN_088d1ca4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/list_assign_088adcb8.h"

/* The title and the text of a notice. */
struct Notice_088d1ca4 {
    const unsigned short *title;
    const unsigned short *text;
    Notice_088d1ca4(const unsigned short *a, const unsigned short *b) : title(a), text(b) {}
};

struct NoticeList_088d1ca4 : List_088adcb8<Notice_088d1ca4> {
    typedef Node_088adcb8<Notice_088d1ca4> Node;

    NoticeList_088d1ca4()
    {
        head.next = &head;
        head.prev = &head;
    }
    ~NoticeList_088d1ca4()
    {
        Node *last = static_cast<Node *>(&head);
        Node *node = static_cast<Node *>(last->next);
        while (node != last) {
            Node *done = node;
            node = static_cast<Node *>(node->next);
            FUN_08adbc24(game_heap(), done, sizeof(Node));
        }
    }
    void push_back(const Notice_088d1ca4 &value) { FUN_08b88fac(createNode(value), &head); }
};

extern void *DAT_08be85fc;   /* the texts */
extern "C" {
    bool FUN_088f2124(Screen_088ebf44 *pages, void (*)());
    MessageHandle FUN_088d1a50(int id, const void *const &payload);
    void FUN_0896fbd4(void *receiver, const MessageHandle &message, int, int);
    const unsigned short *FUN_08970dbc(void *texts, int id);
    void FUN_088f7950(Page_088f7950 *page, int move, unsigned short slot);
}

/* Shows the waiting notices, or the standard one, and goes back to the page's slot. */
extern "C" void FUN_088d1ca4()
{
    if (FUN_088f2124(DAT_08beee0c, FUN_088d1ca4))
        return;
    SelectionManager *manager = DAT_08beed14;
    if (manager->lists.notices.next != &manager->lists.notices) {
        FUN_0896fbd4(DAT_08bf03b8, FUN_088d1a50(27000, &manager->lists.notices), 1, 19);
    } else {
        NoticeList_088d1ca4 notices;
        const unsigned short *title = FUN_08970dbc(DAT_08be85fc, 889);
        const unsigned short *text = FUN_08970dbc(DAT_08be85fc, 890);
        notices.push_back(Notice_088d1ca4(title, text));
        FUN_0896fbd4(DAT_08bf03b8, FUN_088d1a50(27000, &notices), 1, 19);
    }
    Page_088f7950 *page = FUN_088d7f9c();
    FUN_088f7950(page, 0, page->target->to);
}
