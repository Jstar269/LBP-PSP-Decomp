/* LBPMATCH module=EBOOT.BIN start=0x08a70e38 end=0x08a70e44 symbol=FUN_08a70e38 lang=c99 asm=vfpu */
/* Reconstruction by an AI agent from the disassembly (lbp-decomp supervisor turn 2026-11-09, Claude Opus 5.5); exact match verified under build psp-gcc-4.0.4c (the lv.q fills the jr ra delay slot); names and types await human review. */
/* Original inline VFPU asm: the function only loads a quad into VFPU column C000, which no C construct of this compiler produces. */
struct T_08a70e38 { char pad[112]; float v[4]; };
struct S_08a70e38 { char pad[168]; struct T_08a70e38 *t; };
void FUN_08a70e38(struct S_08a70e38 *p)
{
    __asm__("lv.q C000, %0" : : "m"(p->t->v[0]));
}
