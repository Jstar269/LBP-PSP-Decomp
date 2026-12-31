/* LBPMATCH module=EBOOT.BIN start=0x08933dfc end=0x0893407c symbol=FUN_08933dfc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b07, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; MATCH-PENDING matching idiom: the empty() test before the listener loop repeats the loop's own first test; names and types await human review. */
#include "lbp/locked_handle_0890520c.h"
#include "lbp/locked_tree_heap.h"
#include "lbp/rd3b_list.h"

extern "C" void FUN_08b88fc8(ListLink *);

struct Listener_08933dfc : LockedRef {
    char unk_08[4];
    int unk_0c;
    int unk_10;
};
struct Reply_08933dfc;
typedef LockedHandle_0890520c<Reply_08933dfc> ReplyHandle_08933dfc;
typedef LockedHandle_0890520c<Listener_08933dfc> ListenerHandle_08933dfc;

struct Reply_08933dfc : LockedRef {
    char unk_08[36];
    void (*callback)(const int &, const int &, const ReplyHandle_08933dfc &, void *);
    void *argument;

    void tell(const int &a, const int &b)
    {
        if (callback) {
            ReplyHandle_08933dfc self(this);
            callback(a, b, self, argument);
        }
    }
};
extern "C" void FUN_08930d74(Reply_08933dfc *);

struct Cursor_08933dfc {
    ListLink *link;

    explicit Cursor_08933dfc(ListLink *p) : link(p) {}
    Cursor_08933dfc &operator++() { link = link->next; return *this; }
    bool operator!=(const Cursor_08933dfc &other) const { return link != other.link; }
};
template <class T>
struct HandleNode_08933dfc : ListLink {
    LockedHandle_0890520c<T> value;
};
/* A list of counted messages whose nodes come from the locked heap. */
template <class T>
struct HandleList_08933dfc {
    typedef HandleNode_08933dfc<T> Node;
    ListLink head;

    Cursor_08933dfc begin() { return Cursor_08933dfc(head.next); }
    Cursor_08933dfc end() { return Cursor_08933dfc(&head); }
    bool empty() const { return head.next == &head; }
    LockedHandle_0890520c<T> &front() { return static_cast<Node *>(head.next)->value; }
    void pop_front()
    {
        Node *node = static_cast<Node *>(head.next);
        FUN_08b88fc8(node);
        node->value.~LockedHandle_0890520c<T>();
        freeTreeNode(node, sizeof(*node));
    }
    void clear()
    {
        Node *node = static_cast<Node *>(head.next);
        while (node != &head) {
            Node *freed = node;
            node = static_cast<Node *>(node->next);
            freed->value.~LockedHandle_0890520c<T>();
            freeTreeNode(freed, sizeof(*freed));
        }
        head.next = &head;
        head.prev = &head;
    }
};

struct Registry_08933dfc {
    char unk_00[280];
    HandleList_08933dfc<Reply_08933dfc> replies;
    char unk_120[60];
    HandleList_08933dfc<Listener_08933dfc> listeners;
};

/* Hand the first finished reply to every listener. */
extern "C" void FUN_08933dfc(Registry_08933dfc *registry)
{
    if (registry->replies.empty())
        return;
    ReplyHandle_08933dfc reply(registry->replies.front());
    registry->replies.pop_front();
    if (!registry->listeners.empty()) {
        for (Cursor_08933dfc at = registry->listeners.begin(); at != registry->listeners.end(); ++at) {
            Listener_08933dfc *listener = static_cast<HandleNode_08933dfc<Listener_08933dfc> *>(at.link)->value.p;
            reply->tell(listener->unk_0c, listener->unk_10);
        }
    }
    FUN_08930d74(reply.p);
    registry->listeners.clear();
}
