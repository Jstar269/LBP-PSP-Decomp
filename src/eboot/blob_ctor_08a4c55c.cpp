/* LBPMATCH module=EBOOT.BIN start=0x08a4c55c end=0x08a4c644 symbol=FUN_08a4c55c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Digest_08a4c55c { char bytes[20]; };
struct BlobHeader_08a4c55c {
    Digest_08a4c55c digest;
    int kind;
    int size;
    char data[1];
};
struct Blob_08a4c55c {
    const void *vtable;
    int unk_04;
    Digest_08a4c55c digest;
    int kind;
    int size;
    char *data;
};
extern "C" {
    extern const char DAT_08bc5cf0[], DAT_08bc5cd0[];
    void *memset(void *, int, unsigned);
    void *memcpy(void *, const void *, unsigned);
    char *FUN_08a9e4a4(int size, int, int);
}

extern "C" void FUN_08a4c55c(Blob_08a4c55c *self, const BlobHeader_08a4c55c *from)
{
    self->vtable = DAT_08bc5cf0;
    self->unk_04 = 0;
    self->kind = 0;
    memset(&self->digest, 0, sizeof(self->digest));
    self->vtable = DAT_08bc5cd0;
    memcpy(&self->digest, &from->digest, sizeof(self->digest));
    self->kind = from->kind;
    self->size = from->size;
    self->data = FUN_08a9e4a4(self->size, 0, 0);
    memcpy(self->data, from->data, self->size);
}
