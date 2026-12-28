/* LBPMATCH module=EBOOT.BIN start=0x0886655c end=0x08866590 symbol=FUN_0886655c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
extern void FUN_0887e580(void *);
struct Part_0886655c { char unk_00[8]; char set; char unk_09[279]; char member[4]; };
struct Obj_0886655c { char unk_00[12]; struct Part_0886655c part; };
static inline void stop_0886655c(struct Part_0886655c *part)
{
    FUN_0887e580(part->member);
    part->set = 1;
}
void FUN_0886655c(struct Obj_0886655c *self)
{
    stop_0886655c(&self->part);
}
