/* LBPMATCH module=EBOOT.BIN start=0x08b88cb8 end=0x08b88d60 symbol=FUN_08b88cb8 lang=c++ cc=gcc404x-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, GPT-6.3 Astra), exact match verified, names and types await human review. */
#include "lbp/rd4d_cowstr.h"

struct Allocator_08b88cb8 {};
extern Rd4dCowStrRep DAT_08c11078;
extern void *DAT_08bd8b08[];
extern "C" int FUN_08b8cbbc(int *, int);
extern "C" void FUN_08b8aa38(Rd4dCowStrRep *, const Allocator_08b88cb8 &);
extern "C" void FUN_08b8cdc4(void *) throw();

struct Message_08b88cb8 : Rd4dCowStr {
    ~Message_08b88cb8() {
        Rd4dCowStrRep *rep = RD4D_COWSTR_REP(data);
        Allocator_08b88cb8 allocator;
        if (__builtin_expect(rep != &DAT_08c11078, false) &&
            FUN_08b8cbbc(&rep->refcount, -1) <= 0)
            FUN_08b8aa38(rep, allocator);
    }
};
struct Base_08b88cb8 {
    void **vptr;
    ~Base_08b88cb8() throw() { FUN_08b8cdc4(this); }
};
struct Exception_08b88cb8 : Base_08b88cb8 {
    Message_08b88cb8 message;
    ~Exception_08b88cb8() throw() { vptr = DAT_08bd8b08; }
};

extern "C" void FUN_08b88cb8(Exception_08b88cb8 *self)
{
    self->~Exception_08b88cb8();
    ::operator delete(self);
}
