#ifndef LBP_IMAGE_LOADER_08904794_H
#define LBP_IMAGE_LOADER_08904794_H
/* What the panels that load an image through a file task share. */
#include "lbp/download_panel_08906eac.h"
#include "lbp/file_task_callbacks.h"

/* A resource as the end of its file task sees it: the last function takes the bytes. */
struct LoadedResource_08904794 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int loaded(const TextView &path, void *const &data, int size, bool ok);
};

inline LoadedResource_08904794 *loadedResource(const ResourceSlot &image) { return reinterpret_cast<LoadedResource_08904794 *>(image.ptr); }

extern "C" {
    void FUN_08aaa9a0(Text *path);
    void FUN_08a9c3ac(Text *text, const TextView &from);
    void FUN_08a9c860(Text *text, const TextView &from, const TextView &to);
    SlotResource *FUN_08aaaa80(void *manager, const Text *path);
    ResourceSlot FUN_0883b0a0(TextView path);
    ResourceSlot FUN_08877780(TextView path);
    void FUN_089757c0(int sound);
}
#endif
