/* LBPMATCH module=EBOOT.BIN start=0x088f3020 end=0x088f30c4 symbol=FUN_088f3020 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

struct Item_088f3020;
struct Resources_088f3020 {
    char unk_00[668];
    int news;
};
extern Resources_088f3020 *DAT_08be85fc;
extern "C" {
    void *FUN_088e053c(Item_088f3020 *item, int *size);
    void FUN_088dfd64(Text *path, int index);
    void FUN_088ef6c0(void);
    void FUN_088f2774(void *service, TextView path, void *data, void (*done)(), int size, int capacity);
}

/* Packs an item and sends it to the news path. */
extern "C" void FUN_088f3020(void *service, Item_088f3020 *item)
{
    int size = 0;
    void *data = FUN_088e053c(item, &size);
    if (data) {
        Text path;
        FUN_088dfd64(&path, DAT_08be85fc->news);
        FUN_088f2774(service, path, data, FUN_088ef6c0, size, size);
    }
}
