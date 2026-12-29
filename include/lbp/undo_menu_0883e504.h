#ifndef LBP_UNDO_MENU_0883E504_H
#define LBP_UNDO_MENU_0883E504_H
/* Undo history pages, file callbacks and menu state. */
struct Page_0883e504 {
    int id;
    void *buffer;
    unsigned length, capacity;
    struct SlotResource *owned;
    struct PageTail_0883e504 { char bytes[8]; } tail;
};
struct Menu_0883e504;
struct Callback_0883e504 {
    char data[28];
};
struct Stream_0883e504 {
    virtual void v0();
    virtual void destroy();
};
struct Buffer_0883e504 {
    int unk_00, data, unk_08, length;
    char pad_10[4];
};
struct History_0883e504;
struct Menu_0883e504 {
    Page_0883e504 *pages;
    int unk_04, unk_08, depth, state;
    Callback_0883e504 first, second;
    Buffer_0883e504 buffer;
    Stream_0883e504 *stream;
    char pad_64[8];
    int unk_6c, unk_70, length, index;
    int unk_7c, input;
    int data;
    char pad_88[5];
    bool pending;
    char pad_8e[10];
    Stream_0883e504 *source;
    int unk_9c;
    History_0883e504 *history;
    char pad_a4[56];
    bool busy;
    char pad_dd[3];
    char *inputPath;
    char *path, *savePath;
    char pad_ec[16];
    int outstanding, result, argument;
    bool blocked;
};
extern "C" void FUN_0883e504(Menu_0883e504 *, int);
extern "C" void FUN_08921858(Callback_0883e504 *);
#endif
