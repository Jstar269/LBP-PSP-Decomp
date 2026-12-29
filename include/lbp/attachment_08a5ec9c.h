#ifndef LBP_ATTACHMENT_08A5EC9C_H
#define LBP_ATTACHMENT_08A5EC9C_H
/* A scene object with two attachments, each made for the number of elements in its list. */
#include "lbp/scene_object_08a31c54.h"
#include "lbp/value4_08a1d41c.h"

struct AttachmentOwner_08a5ec9c : SceneObject {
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
    virtual bool v71();
    char pad_98[312];
    struct Attachment_08a5ed74 *unk_1d0;
    struct Attachment_08a5ec9c *unk_1d4;

    /* target_ids.h declares the slot with the type int, as the draw methods hand its result on. */
    ElementList_08a1d41c *elements() { return reinterpret_cast<ElementList_08a1d41c *>(v25()); }
};
#endif
