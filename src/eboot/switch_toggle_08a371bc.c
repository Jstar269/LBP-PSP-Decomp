/* LBPMATCH module=EBOOT.BIN start=0x08a371bc end=0x08a37238 symbol=FUN_08a371bc lang=c99 cc=gcc404xs-O2 rodata=0x08bc4610 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/switch_toggle_08a37238.c; exact match verified; names and types await human review. */
extern const float DAT_08bab59c;
void FUN_08a371bc(int *p, float *f, unsigned char flip)
{
    if (flip != 0) {
        int s = *p;
        *f = DAT_08bab59c - *f;
        switch (s) {
        case 0:
        case 6:
            *p = 1;
            break;
        case 1:
            *p = 0;
            break;
        case 2:
            *p = 3;
            break;
        case 3:
            *p = 2;
            break;
        }
    }
}
