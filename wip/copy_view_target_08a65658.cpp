/* LBPMATCH module=EBOOT.BIN start=0x08a65658 end=0x08a656c8 symbol=FUN_08a65658 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); near miss, NOT exact (11 words differ); names and types await human review. */
#include "lbp/vfpu.h"

struct Target_08a65658 {
    char pad_00[480];
    V4 unk_1e0;              /* +480 */
    V4 unk_1f0;
};

struct Player_08a65658 {
    char pad_00[800];
    Target_08a65658 *object;    /* +800 */
};
struct View_08a65658 {
    int unk_00;
    int unk_04;
    char pad_08[472];
    V4 unk_1e0;              /* +480 */
    V4 unk_1f0;
};

VFPU_INLINE void put(V4 &to, V4 v) { to = v; }
extern "C" {
extern void *DAT_08be85f8;
extern View_08a65658 *DAT_08bf6c54;
extern bool DAT_08bf6c58;
int FUN_08a50fbc(void);
void FUN_08968924(void *o, int a);
void FUN_08a52140(int a, int b);

void FUN_08a65658(Player_08a65658 *player)
{
    int a = FUN_08a50fbc();
    FUN_08968924(DAT_08be85f8, 19);
    Target_08a65658 *o = player->object;
    View_08a65658 *view = DAT_08bf6c54;
    put(view->unk_1e0, o->unk_1e0);
    DAT_08bf6c58 = true;
    int b = view->unk_04;
    put(view->unk_1f0, o->unk_1f0);
    FUN_08a52140(a, b);
}
}
// s0 and s1 (parameter and first result), v1 and a2 are swapped. Setting the byte between the two vector copies is needed for the register of the second copy.
// near miss from lane ad1229-v04 (unreviewed)
