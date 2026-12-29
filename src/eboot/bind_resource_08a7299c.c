/* LBPMATCH module=EBOOT.BIN start=0x08a7299c end=0x08a72aa8 symbol=FUN_08a7299c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6), after src/eboot/bind_resource_0891877c.c; exact match verified; names and types await human review. */
#include "lbp/bound_resource.h"
struct Key_08a7299c {
    int a;
    int b;
};
struct CallbackCtx_08a7299c {
    void *self;
    int flag;
};
struct Owner_08a7299c {
    char unk_00[180];
    struct BoundResource *resource;
};

extern struct BoundResource *FUN_08aaaa80(void *mgr, struct Key_08a7299c *key);
extern void FUN_08950f50(void);
extern void FUN_08953e94(void);

void FUN_08a7299c(struct Owner_08a7299c *self, struct Key_08a7299c key)
{
    struct CallbackCtx_08a7299c ctx;
    struct BoundService *service;
    struct BoundResource *old = self->resource;

    if (old) {
        self->resource = 0;
        FUN_088050b8(old);
    }
    takeResource(&self->resource, FUN_08aaaa80(DAT_08be84a8, &key));
    service = self->resource->service;
    ctx.self = self;
    ctx.flag = 0;
    FUN_08950f50();
    service->vt->bind(service, FUN_08953e94, &ctx, 0, 1);
}
