#ifndef LBP_PICTURE_SCREEN_08826AE8_H
#define LBP_PICTURE_SCREEN_08826AE8_H
/* The screen that takes a picture of an object and saves it, with the two callbacks it hands out. */
struct PictureScreen_08826ae8;

struct ScreenCallback_08826ae8 {
    const void *vtable;
    PictureScreen_08826ae8 *screen;
    void (PictureScreen_08826ae8::*method)(int);

    ScreenCallback_08826ae8(const void *table, PictureScreen_08826ae8 *owner, void (PictureScreen_08826ae8::*called)(int))
        : vtable(table), screen(owner), method(called) {}
};

/* The writer of the files (constructor 0x0898e3b0). */
struct PictureWriter_08826ae8 {
    ScreenCallback_08826ae8 *finished;
    int unk_04[23];
};
struct Picture_08826ae8;
struct SharedPicture_08826ae8 {
    Picture_08826ae8 *object;
    int *count;
};

extern "C" {
    void FUN_0898e3b0(PictureWriter_08826ae8 *writer, ScreenCallback_08826ae8 *finished);
    void FUN_0898e428(PictureWriter_08826ae8 *writer);
    void FUN_0898e874(PictureWriter_08826ae8 *writer);
    void FUN_08826fd0(SharedPicture_08826ae8 *ref, Picture_08826ae8 *picture);
}

struct PictureScreen_08826ae8 {
    PictureScreen_08826ae8();
    ScreenCallback_08826ae8 on_answer;   /* +0 */
    ScreenCallback_08826ae8 on_finished; /* +16 */
    PictureWriter_08826ae8 writer;       /* +32 */
    SharedPicture_08826ae8 picture;      /* +128 */
    int state;                           /* +136 */

    void answered(int result);
    void finished(int result);
};
#endif
