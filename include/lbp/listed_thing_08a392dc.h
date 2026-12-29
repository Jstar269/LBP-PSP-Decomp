#ifndef LBP_LISTED_THING_08A392DC_H
#define LBP_LISTED_THING_08A392DC_H

/* The class of the destructors 0x08a39a14 and 0x08a39a9c: a thing that belongs to another one, which it looks up by its id. */
#include "lbp/scene_object_08a31c54.h"

extern "C" void FUN_08a8dc80(void *, void *);

struct Obj_08a39aa8 : Base_08a6fbac {
    virtual void v2();
    ~Obj_08a39aa8();
    char unk_9c[60];
    int m_d8;
    char unk_dc[8];
    SceneObject *m_e4;
    SceneObject *get_e4() { if (!m_e4) m_e4 = FUN_08a52bb8(FUN_08a50fbc(), &m_d8); return m_e4; }
};

#endif
