#ifndef LBP_SCREEN_MESSAGE_088F421C_H
#define LBP_SCREEN_MESSAGE_088F421C_H
/* The 28-byte message the selection editor sends to its screens (FUN_08881018); which part is used depends on its kind. */
#include "lbp/rd4d_obj_a96c.h"
#include "lbp/dispatch_key.h"

struct SlotResource;
struct ScreenItem_088f421c {
    const char *path;
    const unsigned short *title, *text;
    int unk_0c;
    int unk_10;
    bool unk_14, unk_15;
    SlotResource *const *picture;
};
struct ScreenPage_088f421c {
    int id;
    const struct PageRef_088f421c *ref;
};
/* What the kinds 14 and 16 ask for. */
struct ScreenRequest_088f421c {
    int id;
    unsigned count;
};
/* Message 20: one of the two blocks and the size of it. */
struct ScreenBlock_088f421c {
    const void *first, *second;
    int size;
};
struct ScreenContent_088f421c {
    ContentHash hash;
    bool flag;
};
struct ScreenId_088f421c {
    unsigned id;
    bool flag;
};
struct ScreenPatch_088f421c {
    void *data;
    int size;
    bool flag;
};
struct ScreenUser_088f421c {
    void *user;
    bool flag;
};
union ScreenMessage_088f421c {
    ScreenItem_088f421c item;
    ScreenPage_088f421c page;
    ScreenRequest_088f421c request;
    ScreenBlock_088f421c block;
    unsigned short value;
    DispatchKey key;
    ScreenContent_088f421c content;
    ScreenId_088f421c object;
    ScreenPatch_088f421c patch;
    ScreenUser_088f421c user;
};
extern "C" {
    bool FUN_08881018(void *messages, int kind, const ScreenMessage_088f421c *message, bool batch);
    int FUN_0887f120();
    Rd4dObjA96c *FUN_0895a96c();
    void FUN_0895b95c(Rd4dObjA96c *, int, int);
}
#endif
