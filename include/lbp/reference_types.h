#ifndef REFERENCE_TYPES_H
#define REFERENCE_TYPES_H
/* Owned reference released before base destruction. */
struct ReferenceOwner { void *vt; char pad[148]; void *reference; };
#endif
