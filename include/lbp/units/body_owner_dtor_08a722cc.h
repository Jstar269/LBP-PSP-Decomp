#ifndef LBP_UNITS_BODY_OWNER_DTOR_08A722CC_H
#define LBP_UNITS_BODY_OWNER_DTOR_08A722CC_H
/* The destructor of the scene object with vtable 0x08bc7fd8, which owns a physics body; the compiler writes it out three
   times: for a base class (0x08a722cc), for a whole object (0x08a72444) and with operator delete (0x08a725bc). */
#include "lbp/game_list_08a5088c.h"
#include "lbp/phys_world_08a12b64.h"
#include "lbp/scene_object_08a31c54.h"

struct Shape_08a08190;
struct Scene_08be84a4;
extern "C" {
    extern Scene_08be84a4 *DAT_08be84a4;
    void FUN_089f8cc4(Scene_08be84a4 *scene, Shape_08a08190 *shape);
    void FUN_08a08190(Shape_08a08190 *shape);
    PhysWorld_08a12b64 *FUN_08a10f1c();
    bool FUN_08a10f28(PhysWorld_08a12b64 *world, Body_08a0febc *body);
    void FUN_08a11008(PhysWorld_08a12b64 *world, Body_08a0febc *body);
    void FUN_08ac97c0(int handle);
}

struct Shape_08a08190 {
    ~Shape_08a08190() { FUN_08a08190(this); }
};
struct Buffer_08a722cc {
    char unk_00[36];
    char *data;
    ~Buffer_08a722cc()
    {
        if (data) {
            delete[] data;
            data = 0;
        }
    }
};
/* GameList_08a5088c<int> with the end of the list kept in a local, the only form found that gives this function's compares. */
struct IdList_08a722cc : List_088adcb8<int> {
    typedef Node_088adcb8<int> Node;

    ~IdList_08a722cc()
    {
        Node *node = static_cast<Node *>(head.next);
        Node *last = static_cast<Node *>(&head);
        while (node != last) {
            Node *done = node;
            node = static_cast<Node *>(node->next);
            FUN_08adbc24(game_heap(), done, sizeof(Node));
        }
    }
};
struct ResourceRef_08a722cc : Ref_088050b8 {
    void clear()
    {
        void *old = p;
        if (old) {
            p = 0;
            FUN_088050b8(old);
        }
    }
};

struct BodyOwner_08a722cc : SceneObject {
    virtual void v0();
    virtual ~BodyOwner_08a722cc();
    int unk_98;
    IdList_08a722cc list_9c;
    Shape_08a08190 *shape;
    Body_08a0febc *body;
    char unk_ac[8];
    ResourceRef_08a722cc resource;
    int unk_b8;
    Buffer_08a722cc *buffer;
    char unk_c0[180];
    int handle;
    bool has_handle;
};

/* 0x08a722cc */
/* 0x08a725bc */
BodyOwner_08a722cc::~BodyOwner_08a722cc()
{
    if (unk_35)
        FUN_089f8cc4(DAT_08be84a4, shape);
    delete shape;
    if (FUN_08a10f28(FUN_08a10f1c(), body))
        FUN_08a11008(FUN_08a10f1c(), body);
    else
        delete body;
    body = 0;
    resource.clear();
    if (buffer) {
        buffer->~Buffer_08a722cc();
        operator delete(buffer);
    }
    if (has_handle) {
        FUN_08ac97c0(handle);
        has_handle = false;
    }
}
#endif
