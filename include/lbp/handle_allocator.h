#ifndef LBP_HANDLE_ALLOCATOR_H
#define LBP_HANDLE_ALLOCATOR_H
/* Empty allocator argument for temporary reference handles. */
#include "lbp/rd2a_refobj.h"

struct HandleAllocator {};
struct MessageHandle;
extern "C" MessageHandle FUN_08974408(int, const HandleAllocator &);   /* makes a message */
struct LayoutParent;
struct ScreenBuilder;
extern "C" LayoutParent *FUN_089c7cf4(ScreenBuilder *, int, const MessageHandle &);
extern "C" void FUN_08970b6c(RefCounted *);
#endif
