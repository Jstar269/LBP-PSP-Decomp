/* LBPMATCH module=EBOOT.BIN start=0x08a4b5ac end=0x08a4b630 symbol=FUN_08a4b5ac lang=c99 */
extern int FUN_0880cc8c(int, unsigned int *);
extern int FUN_08a50fbc(void);
extern unsigned int FUN_08a529ec(int);
extern unsigned int *FUN_0880e8d8(int, unsigned int *);

void FUN_08a4b5ac(unsigned int id, int obj)
{
    unsigned int key[4];

    if (id == 0xffffffffu) {
        return;
    }
    key[0] = id;
    if (FUN_0880cc8c(obj, key) == obj + 4) {
        *FUN_0880e8d8(obj, key) = FUN_08a529ec(FUN_08a50fbc());
    }
}
// lbpmatch: MISMATCH 26/33 words, 31 differ, first at +0x4. Retail saves s0 and s1 (obj and the value live across calls) and
// compares id with -1 at entry; ours does not get the same prologue or register use. Sequence of calls matches:
// FUN_0880cc8c(obj, &key) == obj+4, then FUN_08a529ec(FUN_08a50fbc()), then *FUN_0880e8d8(obj, &key) = value.
// Ruled out: key stored first vs after the -1 test, guard returns vs nested ifs (31 to 32 differ). Compiles used: 9.
// near miss from lane pilot-lbp12-haiku (unreviewed)
