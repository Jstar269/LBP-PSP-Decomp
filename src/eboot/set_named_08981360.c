/* LBPMATCH module=EBOOT.BIN start=0x08981360 end=0x089813d8 symbol=FUN_08981360 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
struct Name_08981360 { const char *text; int length; };
extern int FUN_08a9b8a4(struct Name_08981360 *, const char *);
extern int FUN_08a9d790(struct Name_08981360 *);
struct Obj_08981360 { const char *source; int id; int value; };
void FUN_08981360(struct Obj_08981360 *self, const char *text, int value)
{
    struct Name_08981360 check;
    struct Name_08981360 name;
    int id;
    self->source = text;
    name.length = FUN_08a9b8a4(&name, text);
    name.text = text;
    id = FUN_08a9d790(&name);
    FUN_08a9b8a4(&check, text);
    self->id = id;
    self->value = value;
}
