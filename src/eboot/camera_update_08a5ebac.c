/* LBPMATCH module=EBOOT.BIN start=0x08a5ebac end=0x08a5ec38 symbol=FUN_08a5ebac lang=c99 asm=vfpu cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-step-tree); form worked out from the notes of its near miss; MATCH-PENDING matching idiom: only the store of each copy goes through an inline function, the load does not; exact match verified; names and types await human review. */
/* Original inline VFPU asm: the two 16-byte copies are lv.q/sv.q pairs with the compiler's register moves around them. */
typedef struct Vec4 { float x, y, z, w; } Vec4;
typedef struct CameraThing {
    char pad0[0x1e0];
    Vec4 pos[2];
    char pad1[0x208 - 0x200];
    unsigned char unk_208;
    char pad2[0x2a0 - 0x209];
    Vec4 unk_2a0[2];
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
    if (self->unk_208 == 0) {
        COPY_QUAD(self->pos[0], self->unk_2a0[0]);
        COPY_QUAD(self->pos[1], self->unk_2a0[1]);
    } else {
        FUN_08a5c95c(self, dt);
        FUN_08a5da60(self, dt);
    }
    FUN_08a5b678(self);
}
// The store is not volatile and its operand is the whole 16-byte vector reached through an inline function; the scheduler may then move the argument setup of the last call between the first load and store.
