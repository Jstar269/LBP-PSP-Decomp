/* LBPMATCH module=EBOOT.BIN start=0x08a5ebac end=0x08a5ec38 symbol=FUN_08a5ebac lang=c99 asm=vfpu cc=gcc404xs-O2 */
/* Original inline VFPU asm: the two 16-byte copies are lv.q/sv.q pairs with the compiler's register moves around them. */
typedef struct CameraThing {
    char pad0[0x1e0];
    float pos[8];
    char pad1[0x208 - 0x200];
    unsigned char frozen;
    char pad2[0x2a0 - 0x209];
    float target[8];
} CameraThing;

extern void FUN_08a5be20(float dt, CameraThing *self);
extern void FUN_08a5e06c(float dt, CameraThing *self);
extern void FUN_08a5c95c(float dt, CameraThing *self);
extern void FUN_08a5da60(float dt, CameraThing *self);
extern void FUN_08a5b678(CameraThing *self);

void FUN_08a5ebac(float dt, CameraThing *self)
{
    FUN_08a5be20(dt, self);
    FUN_08a5e06c(dt, self);
    if (self->frozen == 0) {
        __asm__ volatile("lv.q C000, %0" : : "m"(self->target[0]));
        __asm__ volatile("sv.q C000, %0" : "=m"(self->pos[0]));
        __asm__ volatile("lv.q C000, %0" : : "m"(self->target[4]));
        __asm__ volatile("sv.q C000, %0" : "=m"(self->pos[4]));
        FUN_08a5b678(self);
        return;
    }
    FUN_08a5c95c(dt, self);
    FUN_08a5da60(dt, self);
    FUN_08a5b678(self);
}
// NEAR 4 words at gcc404xs-O2: only the tail-call argument setup `move a0,s0` sits after the second sv.q in ours
// but between the first lv.q and sv.q in retail (everything else, both epilogues and the delay slots, matches).
// Ruled out (12 compiles): -Os (shared epilogue), -O1/-O3, non-volatile lv.q (deleted), non-volatile sv.q,
// "memory" clobber on lv.q, extra "r"(self) inputs on lv.q or sv.q.
// near miss from lane lbp-step-tree (unreviewed)
