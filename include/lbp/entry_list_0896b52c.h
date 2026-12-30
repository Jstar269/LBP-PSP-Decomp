#ifndef LBP_ENTRY_LIST_0896B52C_H
#define LBP_ENTRY_LIST_0896B52C_H
/* The list a stack of entries is collected in: std::list<Entry *> with nodes from the game heap. */
#include "lbp/rd3b_list.h"

struct Drawable_089df154;
struct EntryMessage;
struct StackEntry {
    virtual void slots0();
    virtual void slots1();
    virtual void slots2();
    virtual void slots3();
    virtual void slots4();
    virtual void slots5();
    virtual void slots6();
    virtual void slots7();
    virtual void slots8();
    virtual void slots9();
    virtual void slots10();
    virtual void slots11();
    virtual void slots12();
    virtual void update(float);
    virtual void receive(const EntryMessage *);
    int unk_04[4];
    union { Drawable_089df154 *view; int owner; };
    int priority;
};
struct StackLevel {
    char unk_00[12];
    int id;
    StackEntry *entry;
    char unk_14[28];
    int enterSound, exitSound;
};
struct EntryStack {
    StackLevel **levels;
    short last;
    short capacity;

    short size() const { return last + 1; }
};

struct GameHeap;
extern GameHeap *DAT_08be84a0;
extern "C" {
    void *FUN_08adbb84(GameHeap *, unsigned);
    void FUN_08adbc24(GameHeap *, void *, unsigned);
    void FUN_08b88fac(ListLink *, ListLink *);
    void FUN_08b88fc8(ListLink *);
}
#ifndef LBP_PLACEMENT_NEW
#define LBP_PLACEMENT_NEW
inline void *operator new(unsigned, void *place) throw() { return place; }
#endif

struct PageEntryNode : ListLink {
    StackEntry *entry;
};

struct EntryIterator {
    ListLink *link;
    explicit EntryIterator(ListLink *p) : link(p) {}
    EntryIterator &operator++()
    {
        link = link->next;
        return *this;
    }
    EntryIterator &operator--()
    {
        link = link->prev;
        return *this;
    }
    bool operator==(const EntryIterator &other) const { return link == other.link; }
    bool operator!=(const EntryIterator &other) const { return link != other.link; }
    StackEntry *&operator*() const { return static_cast<PageEntryNode *>(link)->entry; }
};

struct PageEntryList {
    ListLink head;

    PageEntryList()
    {
        head.next = &head;
        head.prev = &head;
    }
    ~PageEntryList()
    {
        clear();
    }
    void clear()
    {
        PageEntryNode *node = static_cast<PageEntryNode *>(head.next);
        PageEntryNode *last = static_cast<PageEntryNode *>(&head);
        while (node != last) {
            PageEntryNode *used = node;
            node = static_cast<PageEntryNode *>(node->next);
            FUN_08adbc24(DAT_08be84a0, used, sizeof(PageEntryNode));
        }
    }
    EntryIterator begin() { return EntryIterator(head.next); }
    EntryIterator end() { return EntryIterator(&head); }
    bool empty() const { return head.next == &head; }
    StackEntry *front() { return *begin(); }
    void push_front(StackEntry *const &entry) { insert(begin(), entry); }
    void pop_front() { erase(begin()); }
    void insert(EntryIterator at, StackEntry *const &entry)
    {
        PageEntryNode *node = static_cast<PageEntryNode *>(FUN_08adbb84(DAT_08be84a0, sizeof(PageEntryNode)));
        new (&node->entry) (StackEntry *)(entry);
        FUN_08b88fac(node, at.link);
    }
    EntryIterator erase(EntryIterator at)
    {
        EntryIterator next(at.link->next);
        FUN_08b88fc8(at.link);
        FUN_08adbc24(DAT_08be84a0, at.link, sizeof(PageEntryNode));
        return next;
    }
};
typedef PageEntryList EntryList;
#endif
