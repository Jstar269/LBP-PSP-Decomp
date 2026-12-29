#ifndef LBP_ROWS_089D90E8_H
#define LBP_ROWS_089D90E8_H
/* A matrix in memory whose rows or numbers are used one by one (needs lbp/vfpu.h first). */
struct Rows {
    union {
        V4 r[4];
        float f[16];
    };

    M4 &whole() { return *(M4 *)this; }
    const M4 &whole() const { return *(const M4 *)this; }
    void set_identity() { whole() = VFPU(vmidt_q)(); }
};
#endif
