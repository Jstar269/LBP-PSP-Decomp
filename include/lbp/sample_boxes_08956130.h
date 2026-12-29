#ifndef LBP_SAMPLE_BOXES_08956130_H
#define LBP_SAMPLE_BOXES_08956130_H
/* Three optional boxes, each a lock handle with its data, and one shared handle. */
extern "C" void FUN_08a9e11c(void *);
extern "C" void FUN_08a9e0cc(void *);
extern void *DAT_08befa10;

struct Box_08956130 {
    void *handle;
    char unk_04[0x1c];
    unsigned char owned;
    void *data;

    ~Box_08956130()
    {
        if (handle) {
            if (owned)
                FUN_08a9e11c(handle);
            handle = 0;
        }
        if (data)
            FUN_08a9e0cc(data);
    }
    void operator delete(void *p) { FUN_08a9e0cc(p); }
};
struct Boxes_08956130 {
    Box_08956130 *boxes[3];
};
#endif
