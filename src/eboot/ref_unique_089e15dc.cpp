/* LBPMATCH module=EBOOT.BIN start=0x089e15dc end=0x089e16ac symbol=FUN_089e15dc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-d-20261121, claude-sonnet-5-5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
extern "C" {
#include "lbp/bound_resource.h"
}

struct Guard_089e15dc {
  int &lock;
  Guard_089e15dc(int &l) : lock(l) { FUN_08ad3088(&lock); }
  ~Guard_089e15dc() { FUN_08ad2810(&lock); }
};
inline bool unique(BoundResource *resource)
{
  Guard_089e15dc guard(resource->lock);
  return resource->count == 1;
}
inline void reset(BoundResource **slot)
{
  BoundResource *old = *slot;
  *slot = 0;
  if (old)
    FUN_088050b8(old);
}

struct ResourceCache_089e15dc {
  unsigned unk_00;
  int unk_04[4];
  int list;
};
extern "C" void FUN_089e1548(int *list, BoundResource **resource);

/* A resource that only the caller holds is kept in the list of the cache when its key is one of the last two. */
extern "C" void FUN_089e15dc(ResourceCache_089e15dc *cache, BoundResource **resource, unsigned key)
{
  if (!*resource)
    return;
  if (cache->unk_00 - key < 2 && unique(*resource)) {
    FUN_089e1548(&cache->list, resource);
    return;
  }
  reset(resource);
}
// The test in its positive form with a bool unique() that holds a lock guard: both conditions branch around the push, and the two tail calls are laid out behind the inline
// release.
