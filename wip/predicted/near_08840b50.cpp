/* LBPMATCH module=EBOOT.BIN start=0x08840b50 end=0x08840c48 symbol=FUN_08840b50 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp3a, Claude Sonnet 5.5), in the form that fits the notes of wip/near_08840b50.c; not compared with the retail code yet; names and types await human review. */
struct Resource;
extern unsigned DAT_08bdb118;  /* memory limit */
extern unsigned DAT_08bedb24;  /* bytes in use */

extern "C" {
    void FUN_088050b8(Resource *resource);
    void FUN_08a9e11c(void *block);
    void *FUN_08a9f058(int size, int alignment, int, int);
    void FUN_08adbe84(void *to, const void *from, int size);
}

struct Buffer_08840b50 {
    int unk_00;
    void *data;
    int size;
    int tag;
    Resource *resource;
};

extern "C" void FUN_08840b50(Buffer_08840b50 *self, const void *source, int size, int tag)
{
    if (Resource *old = self->resource) {
        self->resource = 0;
        FUN_088050b8(old);
    }
    if (self->data) {
        FUN_08a9e11c(self->data);
        self->data = 0;
    }
    if (DAT_08bdb118 >= DAT_08bedb24 + size) {
        void *block = FUN_08a9f058(size, 16, 0, 0);
        if (block) {
            self->data = block;
            self->size = size;
            self->tag = tag;
            DAT_08bedb24 += size;
            FUN_08adbe84(block, source, size);
        }
    }
}
// The store order needs typed members: data is a pointer, size and tag are ints, the byte counter is an unsigned (not a pointer), so
// the alias sets differ. Statement order is the plain member order.
