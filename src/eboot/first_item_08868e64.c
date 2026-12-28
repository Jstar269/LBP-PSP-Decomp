/* LBPMATCH module=EBOOT.BIN start=0x08868e64 end=0x08868e98 symbol=FUN_08868e64 lang=c99 cc=gcc171-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct Link_08868e64 { struct Link_08868e64 *next; };
struct Obj_08868e64 { char unk_00[200]; struct Link_08868e64 head; };
extern int FUN_08878d74(struct Obj_08868e64 *);
int FUN_08868e64(struct Obj_08868e64 *self)
{
    int result = 0;
    if (self->head.next != &self->head)
        result = FUN_08878d74(self);
    return result;
}
