/* LBPMATCH module=EBOOT.BIN start=0x08999718 end=0x08999804 symbol=FUN_08999718 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/path_hash.h"

struct Camera_08999718 { char unk_00[592]; };
struct ObjectSystem_08999718;
struct ObjectKey_08999718 {
    int hash;
    TextView name;

    ObjectKey_08999718(int id, const char *text) : hash(id), name(text) {}
};
extern const char DAT_08babf20[];    /* "simplecam" */
extern "C" {
    void *FUN_08a9e838(unsigned);
    ObjectSystem_08999718 *FUN_08a50fbc();
    Camera_08999718 *FUN_08a52a88(ObjectSystem_08999718 *, int kind, const ObjectKey_08999718 &);
    void FUN_08a87440(Camera_08999718 *, int hash);
}

inline Camera_08999718 *find(ObjectSystem_08999718 *objects, int hash, const char *name)
{
    return FUN_08a52a88(objects, 8, ObjectKey_08999718(hash, name));
}

/* The simple camera of the scene: the one that is there, or a new one. */
extern "C" Camera_08999718 *FUN_08999718()
{
    int hash = FUN_08a9d790(TextView(DAT_08babf20));
    ignore(TextView(DAT_08babf20));
    ObjectSystem_08999718 *objects = FUN_08a50fbc();
    Camera_08999718 *camera = find(objects, FUN_08a9d790(TextView(DAT_08babf20)), DAT_08babf20);
    if (!camera) {
        camera = static_cast<Camera_08999718 *>(FUN_08a9e838(sizeof(Camera_08999718)));
        FUN_08a87440(camera, hash);
    }
    return camera;
}
// near miss: 53 words (56 for 59): the key {hash, name} stands on the stack below two other names and is built from a hash computed again.
// The variant in try/w/v_create_simple_camera_08999718_best.cpp has 62 words for 59, 35 differ. Ruled out: by-value and by-reference keys, find() helpers.
// near miss from lane ad1227-m17 (unreviewed)
