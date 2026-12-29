#ifndef LBP_GAUGE_089EA8BC_H
#define LBP_GAUGE_089EA8BC_H
/* A gauge with fifteen thresholds; its meter shows a level. */
struct Meter {
    int value;
};

struct Gauge {
    void *vtable;
    Meter meter;             /* +4 */
    int pad_08[35];
    float thresholds[15];    /* +148 */
};

extern "C" void FUN_08a1fd7c(Meter *meter, int level);

#endif
