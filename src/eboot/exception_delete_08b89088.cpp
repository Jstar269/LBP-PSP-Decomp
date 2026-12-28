/* LBPMATCH module=EBOOT.BIN start=0x08b89088 end=0x08b89130 symbol=FUN_08b89088 lang=c++ cc=gcc404x-O2 */
/* Clone of src/eboot/exception_delete_08b88cb8.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, GPT-6.3 Astra), exact match verified, names and types await human review. */
#include "lbp/rd4d_cowstr.h"

struct Allocator_08b89088 {};
extern Rd4dCowStrRep DAT_08c11078;
extern void *DAT_08bd8b78[];
extern "C" int FUN_08b8cbbc(int *, int);
extern "C" void FUN_08b8aa38(Rd4dCowStrRep *, const Allocator_08b89088 &);
extern "C" void FUN_08b8cdc4(void *) throw();

struct Message_08b89088 : Rd4dCowStr {
    ~Message_08b89088() {
        Rd4dCowStrRep *rep = RD4D_COWSTR_REP(data);
        Allocator_08b89088 allocator;
        if (__builtin_expect(rep != &DAT_08c11078, false) &&
            FUN_08b8cbbc(&rep->refcount, -1) <= 0)
            FUN_08b8aa38(rep, allocator);
    }
};
struct Base_08b89088 {
    void **vptr;
    ~Base_08b89088() throw() { FUN_08b8cdc4(this); }
};
struct Exception_08b89088 : Base_08b89088 {
    Message_08b89088 message;
    ~Exception_08b89088() throw() { vptr = DAT_08bd8b78; }
};

extern "C" void FUN_08b89088(Exception_08b89088 *self)
{
    self->~Exception_08b89088();
    ::operator delete(self);
}
