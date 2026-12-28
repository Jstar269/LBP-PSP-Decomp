/* LBPMATCH module=EBOOT.BIN start=0x08a5ebac end=0x08a5ec38 symbol=FUN_08a5ebac lang=c99 asm=vfpu cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-step-tree), in the form that fits the notes of wip/camera_update_08a5ebac.c; not compared with the retail code yet; names and types await human review. */
/* Original inline VFPU asm: the two 16-byte copies are lv.q/sv.q pairs with the compiler's register moves around them. */
typedef struct Vec4 { float x, y, z, w; } Vec4;
typedef struct CameraThing {
    char pad0[0x1e0];
    Vec4 pos[2];
    char pad1[0x208 - 0x200];
    unsigned char frozen;
    char pad2[0x2a0 - 0x209];
    Vec4 target[2];
} CameraThing;

extern void FUN_08a5be20(CameraThing *self, float dt);
extern void FUN_08a5e06c(CameraThing *self, float dt);
extern void FUN_08a5c95c(CameraThing *self, float dt);
extern void FUN_08a5da60(CameraThing *self, float dt);
extern void FUN_08a5b678(CameraThing *self);

static inline void store_quad(Vec4 *d) { __asm__("sv.q C000, %0" : "=m"(*d)); }
#define COPY_QUAD(d, s) do { __asm__("lv.q C000, %0" : : "m"(s)); store_quad(&(d)); } while (0)

void FUN_08a5ebac(CameraThing *self, float dt)
{
    FUN_08a5be20(self, dt);
    FUN_08a5e06c(self, dt);
    if (self->frozen == 0) {
        COPY_QUAD(self->pos[0], self->target[0]);
        COPY_QUAD(self->pos[1], self->target[1]);
    } else {
        FUN_08a5c95c(self, dt);
        FUN_08a5da60(self, dt);
    }
    FUN_08a5b678(self);
}
// The store is not volatile and its operand is the whole 16-byte vector reached through an inline function; the scheduler may then move the argument setup of the last call between the first load and store.
