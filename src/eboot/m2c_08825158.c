/* LBPMATCH module=EBOOT.BIN start=0x08825158 end=0x08825170 symbol=FUN_08825158 lang=c99 */
/* Mechanical translation of the disassembly (m2c c632946b, lbpm2c.py tag m2); names and types await human review. */

#include "lbp/dat_08be8480.h"
int FUN_08a9e0cc();
extern int DAT_08bac218;

void FUN_08825158(int **arg0) {
    *arg0 = &DAT_08bac218;
    DAT_08be8480 = 0;
    FUN_08a9e0cc();
}
