#ifndef LBP_SYSTEM_TIME_08888394_H
#define LBP_SYSTEM_TIME_08888394_H
/* Two halves of the PSP system clock used for time conversion. */
struct Clock_08888394 {
    unsigned low, high;
};
#ifdef __cplusplus
extern "C" {
#endif
int sceKernelGetSystemTime(struct Clock_08888394 *);
#ifdef __cplusplus
}
#endif
#endif
