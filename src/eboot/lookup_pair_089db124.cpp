/* LBPMATCH module=EBOOT.BIN start=0x089db124 end=0x089db268 symbol=FUN_089db124 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" {
void FUN_08ad3088(void *);
void FUN_08ad2810(void *);
void FUN_088050b8(void *);
struct Resource_089db124;
Resource_089db124 *FUN_08aaa70c(void *, unsigned);
}
struct Resource_089db124 {
    int unk_00[2], count, unk_0c[2], lock;
};
inline void *&resource_manager()
{
    static void *manager;
    return manager;
}
static inline void retainResource(Resource_089db124 *p)
{
    if (p) {
        FUN_08ad3088(&p->lock);
        ++p->count;
        FUN_08ad2810(&p->lock);
    }
}
static inline void replaceResource(Resource_089db124 **slot, Resource_089db124 *p)
{
    retainResource(p);
    Resource_089db124 *old = *slot;
    *slot = p;
    if (old) FUN_088050b8(old);
}
struct RefPtr_089db124 {
    Resource_089db124 *p;
    explicit RefPtr_089db124(Resource_089db124 *resource) : p(resource) { retainResource(p); }
    ~RefPtr_089db124() { if (p) FUN_088050b8(p); }
    RefPtr_089db124 &operator=(const RefPtr_089db124 &other)
    {
        replaceResource(&p, other.p);
        return *this;
    }
};
struct Owner_089db124 {
    char unk_00[64];
    RefPtr_089db124 first, second;
};
extern "C" void FUN_089db124(Owner_089db124 *owner, unsigned first, unsigned second)
{
    owner->first = RefPtr_089db124(FUN_08aaa70c(resource_manager(), first));
    owner->second = RefPtr_089db124(FUN_08aaa70c(resource_manager(), second));
}
