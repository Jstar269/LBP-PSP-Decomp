#ifndef LBP_HANDLE_DISPATCH_H
#define LBP_HANDLE_DISPATCH_H

/* Dispatch table returned by FUN_08acb5cc for handle-kind callbacks. */
struct HandleDispatchTable {
    void *pad_00[14];
    void (*fn_38)(unsigned int, int, int);
    void (*fn_3c)(unsigned int, int);
    void (*fn_40)(unsigned int, short);
    void (*fn_44)(unsigned int, short);
    void *pad_48;
    void (*fn_4c)(unsigned int, int, signed char);
    void (*fn_50)(unsigned int, int);
};

extern void FUN_08acce9c(int);
extern void FUN_08accfd8(void);
extern struct HandleDispatchTable *FUN_08acb5cc(unsigned int);

#endif
