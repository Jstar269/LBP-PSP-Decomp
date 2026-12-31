/* LBPMATCH module=EBOOT.BIN start=0x08912134 end=0x089122b8 symbol=FUN_08912134 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v18, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/game_world_088fb9d0.h"
#include "lbp/joint_08a0adf8.h"

struct AttachmentTarget_08912134 : SceneObject {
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
    virtual float v73();
    virtual void v74();
    virtual int v75();
};

struct Attachment_08912134 {
    bool active;
    int unk_04;
    NamedId_08a6e6a4 targetId;
    PointJoint *joint;
    AttachmentTarget_08912134 *target;
};

extern "C" {
    void FUN_0890a1a0(PointJoint *, Body_08a0febc *, Body_08a0febc *, bool, const int &, V4, V4, float, float);
    PhysWorld_08a12b64 *FUN_08a10f1c();
    void FUN_08a12ec0(PhysWorld_08a12b64 *, SceneObject *, SceneObject *, Joint *, int, int);
}

extern "C" bool FUN_08912134(Attachment_08912134 *link, NamedId_08a6e6a4 id)
{
    FUN_08911e0c(link);
    AttachmentTarget_08912134 *target = static_cast<AttachmentTarget_08912134 *>(
        FUN_08a52bb8(FUN_08a50fbc(), &id.value));
    float distance = target->v73();
    FUN_08a50fbc();
    GameWorld *world = DAT_08bf7304;
    V4 from = world->v21().position;
    V4 to = target->v21().position;
    V4 first = point2(from);
    V4 second = point2(to);
    int group = 1;
    PointJoint *joint = static_cast<PointJoint *>(::operator new(sizeof(PointJoint)));
    FUN_0890a1a0(joint, 0, 0, false, group, first, second, distance, 0.1f);
    link->joint = joint;
    FUN_08a12ec0(FUN_08a10f1c(), world, target, link->joint, 0, -1);
    link->active = true;
    link->targetId = id;
    link->unk_04 = target->v75();
    link->target = target;
    return true;
}
