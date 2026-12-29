/* LBPMATCH module=EBOOT.BIN start=0x08920eb8 end=0x08920fa4 symbol=FUN_08920eb8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/archive_service_0891f3d0.h"
#include "lbp/element_pool.h"

extern const char DAT_08bb69e0[]; /* "dearchiver" */
extern const ServiceMethods_0891f3d0 DAT_08bb69b8;
extern int DAT_08bef68c;
extern int DAT_08bef688;
extern ElementPool<440> DAT_08bef670;
extern int DAT_08bef8f4;
extern "C" {
    void *memset(void *, int, unsigned);
    void FUN_08aac274(Service_0891f3d0 *, const char *name, Service_0891f3d0 *previous);
    void FUN_0894a488(ServiceLock_0891f3d0 *);
    void FUN_0894a49c(ServiceLock_0891f3d0 *);
    void FUN_0891db5c(ElementPool<440> *, int count, bool flag);
}

inline void initTree(RbTree &tree)
{
    memset(&tree.header, 0, sizeof(tree.header));
    tree.count = 0;
    tree.header.color = 0;
    tree.header.parent = 0;
    tree.header.left = &tree.header;
    tree.header.right = &tree.header;
}

extern "C" void FUN_08920eb8(Dearchiver_0891f3d0 *self, Service_0891f3d0 *previous)
{
    FUN_08aac274(self, DAT_08bb69e0, previous);
    self->methods = &DAT_08bb69b8;
    FUN_0894a488(&self->lock);
    initTree(self->entries.tree);
    self->jobs.next = &self->jobs;
    self->jobs.prev = &self->jobs;
    FUN_0894a49c(&self->lock);
    FUN_08ad3088(&DAT_08bef68c);
    if (++DAT_08bef688 == 1) {
        FUN_08ad3088(&DAT_08bef8f4);
        FUN_0891db5c(&DAT_08bef670, 8, false);
        FUN_08ad2810(&DAT_08bef8f4);
    }
    FUN_08ad2810(&DAT_08bef68c);
}
// NEAR: Two words too many: the empty tree and list are stored in another order and one register more is saved.
// Not tried yet: real constructors for the tree and the list, other statement orders in their setup.
// near miss from lane ad1227-m10 (unreviewed)
