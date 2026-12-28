/* LBPMATCH module=EBOOT.BIN start=0x08a1e018 end=0x08a1e0b0 symbol=FUN_08a1e018 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane astra1212-d, Codex Astra); exact match verified; names and types await human review. */

inline void *operator new(unsigned, void *address) throw() { return address; }
extern "C" int FUN_08ad3088(void *lock);
extern "C" int FUN_08ad2810(void *lock);

struct LockedResource {
  char unk_00[8];
  int references;
  char unk_0c[8];
  char lock[1];

  void Retain() {
    FUN_08ad3088(lock);
    ++references;
    FUN_08ad2810(lock);
  }
};

struct ResourceHandle {
  LockedResource *resource;

  ResourceHandle(const ResourceHandle &source) {
    resource = source.resource;
    if (resource)
      resource->Retain();
  }
};

struct ResourceIterator {
  const ResourceHandle *current;

  const ResourceHandle &operator*() const { return *current; }
  explicit ResourceIterator(const ResourceHandle *p) : current(p) {}
  ResourceIterator &operator++() {
    ++current;
    return *this;
  }
};

inline bool operator!=(const ResourceIterator &a, const ResourceIterator &b)
{
  return a.current != b.current;
}

template<class Input>
static inline ResourceHandle *UninitializedCopy(Input first, Input last, ResourceHandle *dest)
{
  for (; first != last; ++first, ++dest)
    new (dest) ResourceHandle(*first);
  return dest;
}

extern "C" ResourceHandle *FUN_08a1e018(const ResourceHandle *first, const ResourceHandle *last,
                                        ResourceHandle *result)
{
  const ResourceIterator end(last);
  return UninitializedCopy(ResourceIterator(first), end, result);
}
