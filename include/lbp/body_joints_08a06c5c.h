#ifndef LBP_BODY_JOINTS_08A06C5C_H
#define LBP_BODY_JOINTS_08A06C5C_H

/* The joints of a jointed group of physics bodies: the joint object, the group that holds them, and the set of joints
   already handled in one pass. */
#include "lbp/map_tree.h"
#include "lbp/rd3b_list.h"

extern "C" void FUN_08a9e0cc(void *block);   /* operator delete */
extern "C" void FUN_08b88fac(ListLink *node, ListLink *position);   /* std::_List_node_base::hook */

struct Joint_08a06c5c;
struct JointGroup_08a06c5c;

struct Body_08a06c5c {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22();
    virtual JointGroup_08a06c5c *group();
};

/* Each end of a joint has its own set of virtual functions: one for body_a, the next for body_b. */
struct Joint_08a06c5c {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9();
    virtual void set_frame_a(void *frame, int mode);
    virtual void set_frame_b(void *frame, int mode);
    virtual void update_a();
    virtual void vf13();
    virtual void update_b();
    char unk_04[0x50];
    Body_08a06c5c *body_a;
    Body_08a06c5c *body_b;
};

/* std::vector<Joint *> and its iterator, which is made from a reference to one of the vector's own pointers. */
struct JointIter_08a06c5c {
    Joint_08a06c5c **cur;

    explicit JointIter_08a06c5c(Joint_08a06c5c **const &at) : cur(at) {}
    Joint_08a06c5c *&operator*() const { return *cur; }
    JointIter_08a06c5c &operator++() { ++cur; return *this; }
};
inline bool operator!=(const JointIter_08a06c5c &a, const JointIter_08a06c5c &b) { return a.cur != b.cur; }

struct JointVector_08a06c5c {
    Joint_08a06c5c **start;
    Joint_08a06c5c **finish;
    Joint_08a06c5c **end_of_storage;

    JointVector_08a06c5c() : start(0), finish(0), end_of_storage(0) {}
    ~JointVector_08a06c5c()
    {
        if (start)
            FUN_08a9e0cc(start);
    }
    JointIter_08a06c5c begin() { return JointIter_08a06c5c(start); }
    JointIter_08a06c5c end() { return JointIter_08a06c5c(finish); }
    bool empty() const { return finish == start; }
    void push_back(Joint_08a06c5c *const &joint);
};

extern "C" void FUN_08a06548(JointVector_08a06c5c *joints, JointIter_08a06c5c position, Joint_08a06c5c *const &joint);

inline void JointVector_08a06c5c::push_back(Joint_08a06c5c *const &joint)
{
    if (finish != end_of_storage) {
        new (static_cast<void *>(finish)) Joint_08a06c5c *(joint);
        ++finish;
    } else {
        FUN_08a06548(this, end(), joint);
    }
}

/* Which end of which joint belonged to which group. */
struct JointEnd_08a06c5c {
    Joint_08a06c5c *joint;
    int end;
    JointGroup_08a06c5c *group;

    JointEnd_08a06c5c(Joint_08a06c5c *which, int side, JointGroup_08a06c5c *from) : joint(which), end(side), group(from) {}
};

/* The value of the list of ends. Matching idiom: get() by value keeps the stores of a temporary value, as retail has
   them; a plain JointEnd as the value drops them. */
struct JointLink_08a06c5c {
    JointEnd_08a06c5c record;

    JointLink_08a06c5c(Joint_08a06c5c *joint, int end, JointGroup_08a06c5c *group) : record(joint, end, group) {}
    JointLink_08a06c5c(const JointLink_08a06c5c &other) : record(other.get()) {}
    JointEnd_08a06c5c get() const { return record; }
};

/* std::list<JointLink>. */
struct JointLinks_08a06c5c : ListLink {
    struct Node : ListLink {
        JointLink_08a06c5c value;
    };

    void push_front(const JointLink_08a06c5c &link)
    {
        ListLink *first = next;
        Node *node = static_cast<Node *>(FUN_08adbb84(game_heap(), sizeof(Node)));
        new (&node->value) JointLink_08a06c5c(link);
        FUN_08b88fac(node, first);
    }
};

struct JointGroup_08a06c5c {
    char unk_00[0x98];
    Body_08a06c5c *body;
    char unk_9c[4];
    JointVector_08a06c5c joints;
    JointLinks_08a06c5c links;
};

/* std::map<Joint *, bool>; its members are out of line in the same unit. */
struct JointMark_08a06c5c {
    Joint_08a06c5c *joint;
    bool done;
};

typedef MapTree<JointMark_08a06c5c, GameHeapNodes> JointMarkTree_08a06c5c;

ERASE_INSTANCE(JointMark_08a06c5c, GameHeapNodes, FUN_08a06a5c);

extern "C" {
    TreeIterator FUN_08a0518c(JointMarkTree_08a06c5c *marks, Joint_08a06c5c *const &joint);
    bool *FUN_08a0616c(JointMarkTree_08a06c5c *marks, Joint_08a06c5c *const &joint);
}

struct JointMarks_08a06c5c : OwningMap<JointMark_08a06c5c, GameHeapNodes> {
    TreeIterator find(Joint_08a06c5c *const &joint) { return FUN_08a0518c(this, joint); }
    TreeIterator end() { return TreeIterator(&impl.header); }
    bool &operator[](Joint_08a06c5c *const &joint) { return *FUN_08a0616c(this, joint); }
};

#endif
