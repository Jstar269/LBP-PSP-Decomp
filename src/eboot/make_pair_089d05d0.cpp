/* LBPMATCH module=EBOOT.BIN start=0x089d05d0 end=0x089d0674 symbol=FUN_089d05d0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ud, Gemini 4 Neon), after src/eboot/make_pair_089cedd4.cpp; exact match verified; names and types await human review. */
struct Child_089d05d0 {
    char unk_00[24];
    unsigned color;
    char unk_1c[24];
};

struct Owner_089d05d0 {
    const void *vt;
    char unk_04[20];
    int state;
    Child_089d05d0 *left;
    Child_089d05d0 *right;
};

extern "C" void FUN_089d33a4(void *);
extern const char DAT_08bc14b0[];
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void FUN_089ce064(Child_089d05d0 *, int);
extern "C" void FUN_089d04e4(Owner_089d05d0 *);

extern "C" void FUN_089d05d0(Owner_089d05d0 *self, int left, int right)
{
    FUN_089d33a4(self);
    self->vt = DAT_08bc14b0;
    self->state = 0;
    Child_089d05d0 *a = static_cast<Child_089d05d0 *>(FUN_08a9e838(sizeof(Child_089d05d0)));
    FUN_089ce064(a, left);
    self->left = a;
    Child_089d05d0 *b = static_cast<Child_089d05d0 *>(FUN_08a9e838(sizeof(Child_089d05d0)));
    FUN_089ce064(b, right);
    self->right = b;
    self->left->color = 0xffffffff;
    b->color = 0x80000000;
    FUN_089d04e4(self);
}
