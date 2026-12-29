#ifndef LBP_PHYS_WORLD_08A12B64_H
#define LBP_PHYS_WORLD_08A12B64_H

/* The physics world: a ground body, the bodies and four vectors of joints. Destructors 0x08a12b64 and 0x08a12c80.
   C sources share the members. */
#include "lbp/vector_types.h"

#ifdef __cplusplus
extern "C" void *DAT_08bc3528[];
#endif

struct SceneBody;               /* scene_object_08a31c54.h */
struct AssemblyObject;
struct Joint;                   /* joint_motor.h */
struct PA_08a35074;             /* the objects of target_ids.h */

/* A physics body (constructor 0x08a10664): where it stands and how fast it moves. Slot v37 of a scene object returns it. */
struct Body_08a0febc {
  unsigned int flags;           /* 0x40: FUN_08a105a8 has made it immovable */
  struct SceneBody *part;       /* +0x4 */
  struct AssemblyObject *owner; /* +0x8: scene_assembly_08a4e92c.h */
  float mass, inv_mass;         /* +0xc */
  float inertia, inv_inertia;   /* +0x14 */
  float angle;                  /* +0x1c: FUN_08805198 of the matrix */
  float spin, spin_bias;        /* +0x20 */
  char unk_28[8];
  union RowMatrix matrix;       /* +0x30 */
  V4 velocity, velocity_bias;   /* +0x70 */
  V4 unk_90, unk_a0;
  float rest_time;              /* +0xb0: a group of bodies sleeps when it is above 0.5 for all of them */
  unsigned int unk_b4_0 : 1;
  unsigned int unk_b4_1 : 1;
  unsigned int unk_b4_2 : 30;
  char unk_b8[8];
  V4 unk_c0;
  float unk_d0, unk_d4, unk_d8, unk_dc, unk_e0, unk_e4, unk_e8, unk_ec, unk_f0;
  char unk_f4[12];
  V4 unk_100;

#ifdef __cplusplus
  ~Body_08a0febc();
  bool moves() const { return (flags & 0xc00) && !(flags & 0x1000); }
#endif
};

struct JointVector_08a12b64 {
  struct Joint **start;
  struct Joint **finish;
  struct Joint **end_of_storage;

#ifdef __cplusplus
  ~JointVector_08a12b64() { if (start) delete start; }
#endif
};

struct PhysWorld_08a12b64 {
  void **vtable;
  struct Body_08a0febc *ground;         /* +0x4 */
  struct Body_08a0febc *bodies[2048];   /* +0x8 */
  unsigned int count;                   /* +0x2008 */
  int *extra;                           /* +0x200c */
  unsigned int extraCount;              /* +0x2010 */
  struct JointVector_08a12b64 joints[4];  /* +0x2014: one for each Joint::group */
  char unk_2044[12];
  V4 gravity;                           /* +0x2050 */
  float unk_2060;
  char unk_2064;
  struct PA_08a35074 *unk_2068;
  float clock_seconds;                  /* +0x206c */

#ifdef __cplusplus
  PhysWorld_08a12b64();   /* 0x08a1202c */
  ~PhysWorld_08a12b64()
  {
    vtable = DAT_08bc3528;
    Clear();
  }

  void Clear()
  {
    bool groundDeleted = false;
    for (unsigned int i = 0; i < count; ++i) {
      if (bodies[i] == ground)
        groundDeleted = true;
      delete bodies[i];
      bodies[i] = 0;
    }
    count = 0;
    if (extra) {
      delete[] extra;
      extra = 0;
    }
    extraCount = 0;
    if (!groundDeleted)
      delete ground;
    ground = 0;
  }

  void Destroy(Body_08a0febc *body)
  {
    for (int i = 0; i != (int)count; ++i) {
      if (bodies[i] == body) {
        delete body;
        bodies[i] = bodies[--count];
        bodies[count] = 0;
        return;
      }
    }
  }
#endif
};

#endif
