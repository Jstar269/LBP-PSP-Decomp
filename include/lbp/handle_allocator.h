#ifndef LBP_HANDLE_ALLOCATOR_H
#define LBP_HANDLE_ALLOCATOR_H
/* Empty allocator argument for temporary reference handles. */
#include "lbp/rd2a_refobj.h"

struct HandleAllocator {};
extern "C" void FUN_08974408(RefCounted **, int, const HandleAllocator &);
extern "C" void *FUN_089c7cf4(void *, int, RefCounted **);
extern "C" void FUN_08970b6c(RefCounted *);
#endif
