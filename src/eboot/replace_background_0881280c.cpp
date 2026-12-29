/* LBPMATCH module=EBOOT.BIN start=0x0881280c end=0x08812994 symbol=FUN_0881280c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/derived_dtor_08a34044.h"
#include "lbp/scene_object_08a31c54.h"
#include "lbp/path_hash.h"

/* Puts a new background into the world in place of the one that is there. */
struct App_0881280c {
    char unk_00[436];
    struct PopupMenu *menu;
};
struct __attribute__((aligned(8))) BackgroundParams {
    int unk_00[20];
};
/* The number of a name. */
struct NameId {
    int id;
    NameId(const char *name) : id(FUN_08a9d790(TextView(name))) { ignore(TextView(name)); }
};
extern "C" {
    App_0881280c *FUN_089ecaa8();
    int FUN_0883f904(PopupMenu *menu);
    void FUN_089f1a64(int id);
    int FUN_089f19c0(int id);
    void FUN_08a344e0(SceneObject *entity, const BackgroundParams &params);
    void FUN_089757c0(int sound);
}

extern const char DAT_08babea0[];   /* "background" */
extern "C" void *FUN_08adbf7c(void *to, const void *from, unsigned size);

extern "C" void FUN_0881280c(void *, const BackgroundParams &from)
{
    FUN_0883f904(FUN_089ecaa8()->menu);
    Global_08a50fbc *world = FUN_08a50fbc();
    const char *name = DAT_08babea0;
    NameId id(name);
    SceneObject *old = FUN_08a52bb8(world, &id.id);
    if (old) {
        old->v33(0);
        delete old;
    }
    BackgroundParams params;
    FUN_08adbf7c(&params, &from, sizeof(params));
    FUN_089f1a64(20);
    SceneObject *made = new Obj_08a34044(NameId(name).id, 1);
    FUN_08a344e0(made, params);
    FUN_089f19c0(20);
    made->v11();
    made->v12();
    FUN_089757c0(39);
}
