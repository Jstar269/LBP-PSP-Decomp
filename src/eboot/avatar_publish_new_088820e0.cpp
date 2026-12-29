/* LBPMATCH module=EBOOT.BIN start=0x088820e0 end=0x08882264 symbol=FUN_088820e0 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

extern "C" void FUN_088786e4(PostedRef *image, const unsigned &id);
extern "C" void FUN_088662b4(void *task, const char *name, const RequestHandle &image);

struct AvatarSource_088820e0 {
    int unk_00;
    unsigned short image_id;
};

inline PostedRef *requestImage(const unsigned &id)
{
    PostedRef *image = FUN_08a9e838(80);
    FUN_088786e4(image, id);
    return image;
}

inline void *publishTask(RequestHandle image)
{
    void *task = FUN_08a9e838(708);
    FUN_088662b4(task, "avatar publish", image);
    return task;
}

/* Creates the task that publishes the avatar, with its image when there is one. */
extern "C" void *FUN_088820e0(const AvatarSource_088820e0 *source)
{
    RequestHandle image;
    if (source->image_id)
        image = RequestHandle(requestImage(source->image_id));
    return publishTask(image);
}
