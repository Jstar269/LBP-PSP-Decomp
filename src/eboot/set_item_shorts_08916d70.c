/* LBPMATCH module=EBOOT.BIN start=0x08916d70 end=0x08916db8 symbol=FUN_08916d70 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct Item_08916d70 { char pad0[16]; short value; char pad1[38]; };
struct Owner_08916d70 { char pad[16]; int count; };
struct Entry_08916d70 { struct Owner_08916d70 *owner; int pad4; struct Item_08916d70 *items; int pad12; };
extern struct Entry_08916d70 *DAT_08bef4b4;
void FUN_08916d70(int idx, int value)
{
    struct Entry_08916d70 *e = DAT_08bef4b4 + idx;
    int i;
    int count = e->owner->count;
    for (i = 0; i < count; i++)
        e->items[i].value = value;
}
