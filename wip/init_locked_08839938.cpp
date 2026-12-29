/* LBPMATCH module=EBOOT.BIN start=0x08839938 end=0x088399bc symbol=_ZN12Obj_08839938C1EPv lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
struct Attributes_08839938 { int words[4]; };
struct Lock_08839938 {
    int id;
    char pad_04[144];
    Lock_08839938() : id(-1) {}
};
struct Base_08839938 {
    virtual ~Base_08839938();
    void *owner;
    int refs;
    int unk_0c;
    bool flag;
    Lock_08839938 lock;
};
struct Obj_08839938 : Base_08839938 {
    virtual ~Obj_08839938();
    Obj_08839938(void *);
};
extern "C" {
    void *memset(void *, int, unsigned);
    void FUN_08ad27d0(Attributes_08839938 *);
    void FUN_08ad27f4(Attributes_08839938 *, int);
    void FUN_08ad2b0c(Lock_08839938 *, Attributes_08839938 *);
    void FUN_08ad2a70(Attributes_08839938 *);
}

Obj_08839938::Obj_08839938(void *value)
{
    owner = value;
    refs = 1;
    unk_0c = 0;
    flag = false;
    memset(&lock, 0, sizeof(lock));
    Attributes_08839938 attributes;
    FUN_08ad27d0(&attributes);
    FUN_08ad27f4(&attributes, 2);
    FUN_08ad2b0c(&lock, &attributes);
    FUN_08ad2a70(&attributes);
}

// Near miss. Same size. The owner store still follows the flag instead of preceding the reference count.
// Tried field order, base constructors, inline lock reset and several owner types.
// near miss from lane ad1229-p13 (unreviewed)
