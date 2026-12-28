/* LBPMATCH module=EBOOT.BIN start=0x08a4402c end=0x08a440b4 symbol=FUN_08a4402c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp3c), in the form that fits the notes of wip/destroy_two_owned_08a4402c.c; not compared with the retail code yet; names and types await human review. */
extern "C" void FUN_08adb8a4(void *block);  /* returns the block to its heap */

struct Part {
    virtual ~Part();
};

struct Owner_08a4402c {
    char unk_00[8];
    bool owns_parts;
    char unk_09[0x78 - 9];
    Part *first;
    Part *second;
};

template <class T>
inline void destroy(T *object)
{
    if (object) {
        object->~T();
        FUN_08adb8a4(object);
    }
}

extern "C" void FUN_08a4402c(Owner_08a4402c *self)
{
    if (self->owns_parts) {
        destroy(self->first);
        destroy(self->second);
    }
}
// gcc404xs-O2 with a real virtual destructor called explicitly (slot 0, no extra argument): at -O2 the function pointer of a virtual
// call goes to v1 (lw v1,0(v0); jalr v1). The C forms at -Os reuse v0.
