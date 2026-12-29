#ifndef LBP_THREE_IDS_08A7089C_H
#define LBP_THREE_IDS_08A7089C_H
/* A world object that knows three others by id, and the part of its description the constructor reads. */
#include "lbp/scene_object_08a31c54.h"

struct Listener_08a3791c {
    virtual ~Listener_08a3791c();

    char unk_04[44];
    int unk_30;
    int unk_34;
};
struct ListeningObject_08a3791c : SceneObject, Listener_08a3791c {
    ListeningObject_08a3791c(int id, int type);
    virtual ~ListeningObject_08a3791c();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
};

/* An object given by its id or by the name the id is made from. */
union IdSource_08a7089c {
    int id;
    const char *name;
};
struct ThreeIdsInfo_08a7089c {
    char unk_00[444];
    IdSource_08a7089c first;
    IdSource_08a7089c second;
    IdSource_08a7089c third;
    int unk_1c8;
};
struct ThreeIds_08a7089c : ListeningObject_08a3791c {
    ThreeIds_08a7089c(int id, const ThreeIdsInfo_08a7089c *info, bool named, int type);
    virtual ~ThreeIds_08a7089c();
    virtual void v70();

    bool unk_d0;
    NamedId_08a6e6a4 first_id;
    NamedId_08a6e6a4 second_id;
    NamedId_08a6e6a4 third_id;
    SceneObject *first;             /* found by its id at the first use, like the next two (0x08a701d4) */
    SceneObject *second;
    SceneObject *third;
};
#endif
