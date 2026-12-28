/* LBPMATCH module=EBOOT.BIN start=0x08b88e30 end=0x08b88ed0 symbol=_ZN12Obj_08b88e30D1Ev lang=c++ cc=gcc404x-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
extern "C" void *DAT_08bd8b08[];
extern "C" char DAT_08c11078[];
extern "C" int FUN_08b8cbbc(int *mem, int val);
extern "C" void FUN_08b8aa38(void *rep, const void *alloc);
extern "C" void FUN_08b8cdc4(void *self) throw();

struct Alloc_08b88e30 {
    char pad;
};

struct Rep_08b88e30 {
    int length;
    int capacity;
    int refcount;
    void dispose(const Alloc_08b88e30 &a) {
        if (__builtin_expect(this != reinterpret_cast<Rep_08b88e30 *>(DAT_08c11078), false)) {
            if (FUN_08b8cbbc(&refcount, -1) <= 0)
                FUN_08b8aa38(this, &a);
        }
    }
};

struct String_08b88e30 {
    char *data;
    ~String_08b88e30() {
        Alloc_08b88e30 a;
        (reinterpret_cast<Rep_08b88e30 *>(data) - 1)->dispose(a);
    }
};

struct Base_08b88e30 {
    void **vptr;
    ~Base_08b88e30() throw() {
        FUN_08b8cdc4(this);
    }
};

struct Obj_08b88e30 : Base_08b88e30 {
    String_08b88e30 msg;
    ~Obj_08b88e30() throw();
};

Obj_08b88e30::~Obj_08b88e30() throw()
{
    vptr = DAT_08bd8b08;
}
