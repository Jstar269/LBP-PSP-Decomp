#ifndef RESOURCE_OWNER_H
#define RESOURCE_OWNER_H
/* Owner with a virtual release operation on its resource. */
struct Resource;
struct ResourceMethods { void *slot0; void (*release)(struct Resource *); };
struct Resource { struct ResourceMethods *vt; };
struct ResourceOwner { void *vt; int pad[3]; struct Resource *resource; };
#endif
