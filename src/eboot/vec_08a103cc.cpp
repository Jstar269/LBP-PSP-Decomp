/* LBPMATCH module=EBOOT.BIN start=0x08a103cc end=0x08a10450 symbol=FUN_08a103cc lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: a class of its own for the members of a group (with SceneObject the operands of one comparison are swapped). */
#include "lbp/vfpu.h"

struct Body_08a103cc;
/* An object of a group. Probably one of the objects of scene_object_08a31c54.h, whose slot 37 also returns a pointer. */
struct Member_08a103cc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual Body_08a103cc *v37();
};
/* The list of a group; its header is a node too, as in rd2a_list.h. */
struct Node_08a103cc {
    Node_08a103cc *next, *prev;
    Member_08a103cc *object;
};
struct Iterator_08a103cc {
    Node_08a103cc *node;

    explicit Iterator_08a103cc(Node_08a103cc *at) : node(at) {}
    Member_08a103cc *&operator*() const { return node->object; }
    Iterator_08a103cc &operator++() { node = node->next; return *this; }
    Iterator_08a103cc operator++(int) { Iterator_08a103cc old = *this; ++*this; return old; }
    bool operator!=(const Iterator_08a103cc &other) const { return node != other.node; }
};
struct List_08a103cc {
    Node_08a103cc head;

    Iterator_08a103cc begin() { return Iterator_08a103cc(head.next); }
    Iterator_08a103cc end() { return Iterator_08a103cc(&head); }
};
struct Group_08a103cc {
    char pad_00[156];
    List_08a103cc objects;
};
struct Body_08a103cc {
    unsigned flags;
    int unk_04;
    Group_08a103cc *group;
    char pad_0c[20];
    int unk_20;
    char pad_24[76];
    V4 unk_70;
};

/* Clears a body and the bodies (slot v37) of all objects in its group. */
extern "C" void FUN_08a103cc(Body_08a103cc *o)
{
    o->unk_70 = VFPU(vzero_q)();
    o->flags |= 8;
    o->unk_20 = 0;
    for (Iterator_08a103cc i = o->group->objects.begin(); i != o->group->objects.end(); i++)
        FUN_08a103cc((*i)->v37());
}
