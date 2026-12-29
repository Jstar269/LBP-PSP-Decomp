#ifndef LBP_NODE_08A603BC_H
#define LBP_NODE_08A603BC_H
/* Three classes derived one from another, all scene objects of target_ids.h: the constructors of the later ones call or
   inline those of the earlier ones. */
#include "lbp/phys_world_08a12b64.h"
#include "lbp/scene_object_08a31c54.h"

struct NodePart_08a603bc {
    virtual ~NodePart_08a603bc();
    int references;
};

extern "C" void FUN_08adb8a4(void *);
struct NodeRef_08a603bc {
    NodePart_08a603bc *ptr;
    NodeRef_08a603bc() : ptr(0) {}
    static void release(NodePart_08a603bc *old)
    {
        if (old && --old->references == 0) {
            old->~NodePart_08a603bc();
            FUN_08adb8a4(old);
        }
    }
    void clear()
    {
        NodePart_08a603bc *old = ptr;
        ptr = 0;
        release(old);
    }
    ~NodeRef_08a603bc() { release(ptr); }
};

struct NodeData_08a603bc {
    char pad_00[8];
    int unk_08;
    char pad_0c[4];
    int unk_10;
    int unk_14;
};

/* Constructor 0x08a31dc8. */
struct Node_08a603bc : SceneObject {
    Node_08a603bc(int kind);
    virtual ~Node_08a603bc();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    char pad_98[12];
    SceneBody *group;                       /* +0xa4 */
    char pad_a8[8];
    struct Handler_08a71d2c *handler;       /* +0xb0 */
    char pad_b4[8];
    NodeData_08a603bc *data;                /* +0xbc */
    char pad_c0[200];
};

/* Constructor 0x08a5f124, destructor 0x08a5f18c. */
struct NodeWithPart_08a603bc : Node_08a603bc {
    explicit NodeWithPart_08a603bc(int k) : Node_08a603bc(k) {}
    NodeWithPart_08a603bc(void *owner, const void *data, unsigned char flag, int kind);
    virtual ~NodeWithPart_08a603bc();
    NodeRef_08a603bc part;                  /* +0x188 */
    char pad_18c[165];
};

/* Constructors 0x08a6ae00 and 0x08a6b124, destructor 0x08a6ae78. two_vptr_bases.h has an opaque stand-in for this
   class, PA_08a6ae78, for the sources of destructor thunks. */
struct NodeSettings_08a603bc : NodeWithPart_08a603bc {
    explicit NodeSettings_08a603bc(int k) : NodeWithPart_08a603bc(k) {}
    NodeSettings_08a603bc(void *owner, const void *data, unsigned char flag, int kind);
    virtual ~NodeSettings_08a603bc();
    unsigned char unk_231, unk_232, unk_233;
    int unk_234, unk_238, unk_23c, unk_240, unk_244, unk_248;
};
extern "C" void FUN_08a6aed4(NodeSettings_08a603bc *, const NodeSettings_08a603bc *, void *);
extern "C" void FUN_08a6affc(NodeSettings_08a603bc *);
#endif
