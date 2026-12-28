/* LBPMATCH module=EBOOT.BIN start=0x089cedd4 end=0x089cee94 symbol=FUN_089cedd4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/FUN_089d2c68.cpp; exact match verified; names and types await human review. */
struct Child_089cedd4 { char unk_00[24]; unsigned color; char unk_1c[24]; };
struct Owner_089cedd4 {
    const void *vt;
    char unk_04[20];
    int first, state, second;
    Child_089cedd4 *left, *right;
};
extern "C" void FUN_089d33a4(void *);
extern const char DAT_08bc13e8[];
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void FUN_089ce064(Child_089cedd4 *, int);
extern "C" void FUN_089cecd4(Owner_089cedd4 *);

extern "C" void FUN_089cedd4(Owner_089cedd4 *self, int left, int right, int first, int second)
{
    FUN_089d33a4(self);
    self->first = first;
    self->second = second;
    self->vt = DAT_08bc13e8;
    self->state = 0;
    Child_089cedd4 *a = static_cast<Child_089cedd4 *>(FUN_08a9e838(sizeof(Child_089cedd4)));
    FUN_089ce064(a, left);
    self->left = a;
    Child_089cedd4 *b = static_cast<Child_089cedd4 *>(FUN_08a9e838(sizeof(Child_089cedd4)));
    FUN_089ce064(b, right);
    self->left->color = 0xff00ffff;
    b->color = 0xffffffff;
    self->right = b;
    FUN_089cecd4(self);
}
