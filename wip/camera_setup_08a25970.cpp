/* LBPMATCH module=EBOOT.BIN start=0x08a25970 end=0x08a25aa8 symbol=FUN_08a25970 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

struct Camera_08a25970 {
    char pad_00[176];
    M4 view;
    char pad_f0[64];
    M4 projection;
    char pad_170[96];
    float fov, near_plane, far_plane;
    unsigned char dirty;
};

struct Screen_08a25970 {
    char pad_00[340];
    float aspect;
};

/* The transposed matrix: the assembler's vmmov.q with the source read by rows, for which the compiler has no operation. */
static inline __attribute__((always_inline)) M4 transposed(M4 m) { M4 r; __asm__("vmmov.q %M0, %E1" : "=&v"(r) : "v"(m)); return r; }

static VFPU_INLINE M4 inverseTurn(const M4 &m)
{
    return transposed(m);
}

struct Views_08a25970 {
    M4 m;
};

extern "C" {
extern Camera_08a25970 *DAT_08bf6140;
extern void *DAT_08bdc188;
extern M4 DAT_08bf60c0;
extern M4 DAT_08bf6010, DAT_08bf5fb0, DAT_08bf5f50;
Screen_08a25970 *FUN_089ecaa8();
void FUN_08a3a820(M4 *out, Camera_08a25970 *, float fov, float aspect, float near_plane, float far_plane);
void FUN_08a25880(M4 *);
void FUN_089698a8(void *, M4 *);
void FUN_08a97c84(M4 *);
void FUN_08adc0c0(M4 *, M4 *);
void FUN_08adc088(M4 *, M4 *);

void FUN_08a25970()
{
    Camera_08a25970 *camera = DAT_08bf6140;
    if (!camera)
        return;
    M4 made;
    if (camera->dirty) {
        float fov = camera->fov;
        FUN_08a3a820(&made, camera, fov, FUN_089ecaa8()->aspect, camera->near_plane, camera->far_plane);
        camera->projection = made;
        camera->dirty = 0;
    }
    FUN_08a25880(&camera->projection);
    DAT_08bf60c0 = DAT_08bf6140->view;
    FUN_089698a8(DAT_08bdc188, &DAT_08bf60c0);
    FUN_08a97c84(&DAT_08bf60c0);
    M4 across = inverseTurn(DAT_08bf60c0);
    FUN_08adc0c0(&DAT_08bf5fb0, &DAT_08bf6010);
    FUN_08adc088(&DAT_08bf5fb0, &across);
    FUN_08adc0c0(&DAT_08bf5f50, &DAT_08bf5fb0);
}
}
// differs: two more saved registers, because the addresses of DAT_08bf60c0 and DAT_08bf6140 are kept from the entry on.
// proved on the way: vmmov.q M100,E000 (transpose) comes from the operand letters %M and %E.
// ruled out: the matrix returned as a struct (copied in integers), returned as M4, a struct or array for the global.
// near miss from lane ad1229-v15 (unreviewed)
