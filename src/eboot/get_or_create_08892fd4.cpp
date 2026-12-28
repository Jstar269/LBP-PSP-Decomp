/* LBPMATCH module=EBOOT.BIN start=0x08892fd4 end=0x08893138 symbol=FUN_08892fd4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ub, Gemini 4 Neon), after src/eboot/buffer_ctor_08858108.cpp; exact match verified; names and types await human review. */
#include "lbp/locked_delete_ref.h"

struct Entry_08892fd4 : LockedDeleteRef {
    char pad_08[0x18];
};

struct Handle_08892fd4 {
    Entry_08892fd4 *ptr;
    Handle_08892fd4() {}
    Handle_08892fd4(Entry_08892fd4 *p) : ptr(p) {}
    ~Handle_08892fd4() { releaseLockedRef(ptr); }
};

struct Obj_08892fd4 {
    char pad_00[0x2c];
    int lock_2c;
};

extern "C" {
    void FUN_0888b8c4(void *);
    void FUN_0888b8cc(void *);
    void FUN_08891d64(Handle_08892fd4 *, Obj_08892fd4 *, const int *, int);
    void *FUN_08a9e838(unsigned);
    void FUN_08891e3c(Entry_08892fd4 *, int);
    void FUN_088920fc(Handle_08892fd4 *, const Handle_08892fd4 *);
    void FUN_08892cac(Obj_08892fd4 *, const int *, Handle_08892fd4 *, int, int, int);
    void FUN_088921ac(Entry_08892fd4 *, int);
}

extern "C" void FUN_08892fd4(Obj_08892fd4 *self, int key, int value)
{
    FUN_0888b8c4(&self->lock_2c);
    Handle_08892fd4 handle;
    FUN_08891d64(&handle, self, &key, 1);
    if (!handle.ptr) {
        Entry_08892fd4 *created = static_cast<Entry_08892fd4 *>(FUN_08a9e838(sizeof(Entry_08892fd4)));
        FUN_08891e3c(created, 16);
        FUN_088920fc(&handle, &Handle_08892fd4(created));
        FUN_08892cac(self, &key, &handle, 0, 0, 2);
    }
    FUN_088921ac(handle.ptr, value);
    FUN_0888b8cc(&self->lock_2c);
}
