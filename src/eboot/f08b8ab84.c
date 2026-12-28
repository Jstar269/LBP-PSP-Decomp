/* LBPMATCH module=EBOOT.BIN start=0x08b8ab84 end=0x08b8abb8 symbol=FUN_08b8ab84 lang=c99  cc=gcc404xs-O2 */
/* Clone of src/eboot/f08b8ab50.c (lbpclone.py tag d1): addresses substituted; exact match verified; names and types await human review. */
/* Ghidra pseudocode (lbpgen.py tag g3) corrected by an AI agent (lane lbp15a, Codex GPT-6): restored third argument; exact match verified; names and types await human review. */
extern void *FUN_08b8aa40(char *, char *, int);
void FUN_08b8ab84(void **out, char *p, int n, int x) { *out=FUN_08b8aa40(p,n+p,x); }

// One word differs: reversed addu operands; reversing C operands did not change it.
// near miss from lane lbp15a (unreviewed)
// lane fb-near1 2026-11-02: addu operand order again (retail a2,a1); source-order lever already tried by lane lbp15a. Parked.
