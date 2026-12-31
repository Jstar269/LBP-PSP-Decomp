#ifndef LBP_KERNEL_OBJECTS_08AA09D8_H
#define LBP_KERNEL_OBJECTS_08AA09D8_H
/* The object behind 0x08bf9350: two growing lists of kernel object identifiers and the object that takes the
   callback arguments; "queue" is a guess. */
struct IdList_08aa09d8 {
    int *begin, *end, *capacity;
};

struct KernelObjects_08aa09d8 {
    int unk_00;
    struct IdList_08aa09d8 first, second;
    void *queue;
};

extern struct KernelObjects_08aa09d8 *DAT_08bf9350;
#endif
