/* LBPMATCH module=EBOOT.BIN start=0x08a1b6f8 end=0x08a1b720 symbol=FUN_08a1b6f8 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct Slot_08a1b6f8 { char unk_00[52]; float x; float y; float z; char unk_40[4]; };
extern struct Slot_08a1b6f8 DAT_08bf5cac[];
void FUN_08a1b6f8(int index, float x, float y, float z)
{
    struct Slot_08a1b6f8 *slot = &DAT_08bf5cac[index];
    slot->x = x;
    slot->y = y;
    slot->z = z;
}
