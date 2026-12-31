#ifndef LBP_BODY_GROUP_08A740D4_H
#define LBP_BODY_GROUP_08A740D4_H

/* Group membership, body links and flags shared by the attachment operations. */
#include "lbp/rd3b_list.h"

struct GroupObject_08a740d4;
struct Body_08a740d4;
struct GroupLink_08a740d4 {
    unsigned flags;
    Body_08a740d4 *body;
};

struct BodyPart_08a740d4 {
    char pad_00[0xb0];
    unsigned flags;
    char pad_b4[0x28];
    int unk_dc;
};
struct BodyNode_08a740d4 : ListLink {
    BodyPart_08a740d4 *part;
};
struct Body_08a740d4 {
    char pad_00[0x40];
    GroupLink_08a740d4 *link;
    char pad_44[0x10];
    ListLink parts;
    char pad_5c[0x40];
    unsigned flags;
    char pad_a0[0x18];
    int unk_b8;
    char pad_bc[0xa4];
    void (*callback)();

    void setFlag()
    {
        ListLink *end = &parts;
        ListLink *it = parts.next;
        while (it != end) {
            BodyPart_08a740d4 *part = static_cast<BodyNode_08a740d4 *>(it)->part;
            part->flags |= 0x200;
            it = it->next;
        }
        flags |= 0x200;
    }

    void clearFlag()
    {
        ListLink *it = parts.next;
        while (it != &parts) {
            BodyPart_08a740d4 *part = static_cast<BodyNode_08a740d4 *>(it)->part;
            part->flags &= ~0x200u;
            it = it->next;
        }
        flags &= ~0x200u;
        link->flags &= ~0x200u;
    }
};

struct GroupOps_08a740d4 {
    char pad_00[0x5c];
    Body_08a740d4 *(*getBody)(GroupObject_08a740d4 *);
    char pad_60[0x34];
    GroupLink_08a740d4 *(*getLink)(GroupObject_08a740d4 *);
    char pad_98[0xc];
    void (*setValue)(GroupObject_08a740d4 *, float);
    char pad_a8[4];
    int (*getMode)(GroupObject_08a740d4 *);
};
struct GroupState_08a740d4 {
    char pad_00[4];
    int unk_04;
    int unk_08;
    int unk_0c;
};

struct GroupNode_08a740d4 : ListLink {
    GroupObject_08a740d4 *object;
};

extern "C" {
    void *FUN_08adbb84(void *, unsigned);
    void FUN_08adbc24(void *, void *, unsigned);
    void FUN_08b88fac(ListLink *, ListLink *);
    void FUN_088121cc(GroupObject_08a740d4 *);
    void FUN_08a73710(GroupObject_08a740d4 *);
    void FUN_08a72118(GroupObject_08a740d4 *, bool);
    void FUN_08a74f0c(GroupObject_08a740d4 *, GroupObject_08a740d4 *);
    void FUN_08a75fd4(GroupObject_08a740d4 *, bool);
}
extern void *DAT_08be84a0;
extern void *DAT_08be84a4;

class ChildIterator_08a740d4 {
    ListLink *node;
public:
    ChildIterator_08a740d4(ListLink *p) : node(p) {}
    bool operator!=(ChildIterator_08a740d4 other) const { return other.node != node; }
    GroupObject_08a740d4 *operator*() const { return static_cast<GroupNode_08a740d4 *>(node)->object; }
    ChildIterator_08a740d4 &operator++() { node = node->next; return *this; }
    ChildIterator_08a740d4 operator++(int)
    {
        ChildIterator_08a740d4 saved = *this;
        ++*this;
        return saved;
    }
};

struct GroupList_08a740d4 {
    ListLink head;
    ChildIterator_08a740d4 begin() { return head.next; }
    ChildIterator_08a740d4 end() { return &head; }

    bool empty() const { return &head == head.next; }
    void init() { head.next = head.prev = &head; }

    void pushBack(GroupObject_08a740d4 *object)
    {
        GroupNode_08a740d4 *node = static_cast<GroupNode_08a740d4 *>(
            FUN_08adbb84(DAT_08be84a0, sizeof(GroupNode_08a740d4)));
        GroupObject_08a740d4 **slot = &node->object;
        if (slot)
            *slot = object;
        FUN_08b88fac(node, &head);
    }

    void copy(GroupList_08a740d4 &from)
    {
        init();
        for (ChildIterator_08a740d4 it = from.head.next; it != &from.head; ++it)
            pushBack(*it);
    }

    int size() const
    {
        int count = 0;
        ListLink *it = head.next;
        if (it != &head) {
            do {
                ++count;
                it = it->next;
            } while (it != &head);
        }
        return count;
    }

    void release()
    {
        ListLink *end = &head;
        ListLink *it = head.next;
        while (end != it) {
            ListLink *following = it->next;
            FUN_08adbc24(DAT_08be84a0, it, sizeof(GroupNode_08a740d4));
            it = following;
        }
    }

    void detach()
    {
        for (ChildIterator_08a740d4 it = head.next; it != &head; ++it)
            FUN_08a75fd4(*it, true);
    }
};

struct GroupObject_08a740d4 {
    GroupOps_08a740d4 *ops;
    char pad_04[0x2c];
    float value;
    char pad_34[0x10];
    int kind;
    char pad_48[8];
    char unk_50[0x40];
    int id;
    char pad_94[4];
    GroupObject_08a740d4 *parent;
    GroupList_08a740d4 children;
    Body_08a740d4 *body;
    GroupLink_08a740d4 *link;
    char pad_ac[0x10];
    GroupState_08a740d4 *state;
    char pad_c0[0xb0];
    int mode;

    Body_08a740d4 *getBody() { return ops->getBody(this); }
    GroupLink_08a740d4 *getLink() { return ops->getLink(this); }

    void setMode(int nextMode)
    {
        bool enabled = nextMode == 3;
        if (mode != 3 && enabled)
            state->unk_0c = state->unk_08;
        mode = nextMode;
        if (enabled)
            getBody()->setFlag();
        else
            getBody()->clearFlag();
        FUN_088121cc(this);
        FUN_08a73710(this);
    }
};

extern "C" GroupList_08a740d4 *FUN_08a74afc(GroupList_08a740d4 *, GroupObject_08a740d4 *, bool);
extern "C" void FUN_08a753c4(GroupObject_08a740d4 *, GroupObject_08a740d4 *, GroupObject_08a740d4 *);

#endif
