/* LBPMATCH module=EBOOT.BIN start=0x0888164c end=0x088817a0 symbol=FUN_0888164c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Digest_0888164c { unsigned char bytes[20]; };
struct FilterLists_0888164c {
    const Digest_0888164c *digests;     /* either these */
    const unsigned *ids;                /* or these */
    unsigned count;
};
struct FilterOwner_0888164c {
    char unk_00[48];
    Digest_0888164c *digests;
    int unk_34, unk_38;
    unsigned *ids;
    int unk_40, unk_44, unk_48, unk_4c, unk_50, unk_54;
};
struct FilterRequest_0888164c {
    char unk_00[228];
};
struct FilterSource_0888164c {
    int unk_00;
    FilterLists_0888164c lists;
    char unk_10[24];
    FilterOwner_0888164c *owner;
};
void *operator new(unsigned);
void *operator new[](unsigned);
extern "C" {
void *memcpy(void *, const void *, unsigned);
void FUN_08a9e0c4(void *);      /* operator delete[] */
void FUN_0885b670(FilterRequest_0888164c *, const char *, const Digest_0888164c *, unsigned);
void FUN_0885b730(FilterRequest_0888164c *, const char *, const unsigned *, unsigned);
}

/* Makes the request that asks the server which of these resources are blocked. The owner keeps the copied list. */
extern "C" FilterRequest_0888164c *FUN_0888164c(FilterSource_0888164c *self)
{
    FilterLists_0888164c &lists = self->lists;
    FilterOwner_0888164c *owner = self->owner;
    if (lists.digests) {
        if (owner->digests)
            FUN_08a9e0c4(owner->digests);
        owner->digests = 0;
        owner->unk_34 = 0;
        owner->unk_38 = 0;
        self->owner->digests = new Digest_0888164c[lists.count];
        memcpy(self->owner->digests, lists.digests, lists.count * sizeof(Digest_0888164c));
        FilterRequest_0888164c *request = new FilterRequest_0888164c;
        FUN_0885b670(request, "resource filter", self->owner->digests, lists.count);
        return request;
    }
    if (owner->ids)
        FUN_08a9e0c4(owner->ids);
    owner->ids = 0;
    owner->unk_40 = 0;
    owner->unk_44 = 0;
    owner->unk_48 = 0;
    owner->unk_4c = 0;
    owner->unk_50 = 0;
    owner->unk_54 = 0;
    self->owner->ids = new unsigned[lists.count];
    memcpy(self->owner->ids, lists.ids, lists.count * sizeof(unsigned));
    FilterRequest_0888164c *request = new FilterRequest_0888164c;
    FUN_0885b730(request, "resource filter", self->owner->ids, lists.count);
    return request;
}
// near miss, NOT exact (15 words).
// Differs in 15 words, only the order of the zero stores: retail 56, 48, 52 and 84, 76, 80, 60, 64, 72, 68.
// Ruled out: all orders of the first three, chained assignments, an inline clear().
// near miss from lane ad1227-m14 (unreviewed)
