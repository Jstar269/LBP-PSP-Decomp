/* LBPMATCH module=EBOOT.BIN start=0x08868ea4 end=0x08868ed8 symbol=FUN_08868ea4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_0887e580(void *);
struct Part_08868ea4 { char unk_00[8]; char set; char unk_09[227]; char member[4]; };
struct Obj_08868ea4 { char unk_00[12]; struct Part_08868ea4 part; };
static inline void stop_08868ea4(struct Part_08868ea4 *part)
{
    FUN_0887e580(part->member);
    part->set = 1;
}
void FUN_08868ea4(struct Obj_08868ea4 *self)
{
    stop_08868ea4(&self->part);
}
