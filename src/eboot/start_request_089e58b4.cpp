/* LBPMATCH module=EBOOT.BIN start=0x089e58b4 end=0x089e5a0c symbol=FUN_089e58b4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" {
    extern int DAT_08bef8f4;
    extern int DAT_08bf31e8;
    void FUN_08ad3088(void *);
    void FUN_08ad2810(void *);
    void FUN_089e84b0();
}

struct Request_089e58b4;

struct Entry_089e58b4 {
    int unk_00[4];
    unsigned size;
    short unk_14;
    unsigned short flags;
    int unk_18;
    Request_089e58b4 *request;
};

struct Buffer_089e58b4 {
    int unk_00[2];
    unsigned used;
    unsigned capacity;

    unsigned room() const { return capacity - used; }
    unsigned take(unsigned size)
    {
        unsigned at = (used + 3) & ~3;
        used = at + size;
        return at;
    }
};

struct RequestPool_089e58b4 {
    int unk_00;
    Request_089e58b4 **items;
    int count;
    int unk_0c;
    int next;
};

struct Owner_089e58b4 {
    int unk_00[2];
    Buffer_089e58b4 buffer;
    int unk_18[2];
    int started;
    int unk_24[18];
    RequestPool_089e58b4 requests;
};

extern "C" {
    void FUN_089e5294(Entry_089e58b4 *, char *name);
    void FUN_089e1b98(Request_089e58b4 *);
    void FUN_089e1f70(Request_089e58b4 *, const char *name, unsigned size, unsigned offset, int, void (*)(), Entry_089e58b4 *, int);
}

inline int freeRequests(RequestPool_089e58b4 &pool)
{
    FUN_08ad3088(&DAT_08bef8f4);
    int count = pool.count - pool.next;
    FUN_08ad2810(&DAT_08bef8f4);
    return count;
}

inline Request_089e58b4 *takeRequest(RequestPool_089e58b4 &pool)
{
    FUN_08ad3088(&DAT_08bef8f4);
    Request_089e58b4 *request = pool.items[pool.next++];
    if (request)
        FUN_089e1b98(request);
    FUN_08ad2810(&DAT_08bef8f4);
    return request;
}

extern "C" bool FUN_089e58b4(Owner_089e58b4 *self, Entry_089e58b4 *entry)
{
    unsigned size = entry->size;
    if (self->buffer.room() < size)
        return false;
    if (freeRequests(self->requests) == 0)
        return false;
    char name[32];
    unsigned total = (size + 28) & ~3;
    FUN_089e5294(entry, name);
    Request_089e58b4 *request = takeRequest(self->requests);
    unsigned offset = self->buffer.take(total);
    entry->request = request;
    FUN_089e1f70(request, name, size, offset, DAT_08bf31e8, FUN_089e84b0, entry, 0);
    entry->flags |= 1;
    ++self->started;
    return true;
}
