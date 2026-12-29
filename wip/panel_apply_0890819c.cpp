/* LBPMATCH module=EBOOT.BIN start=0x0890819c end=0x089082ec symbol=FUN_0890819c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/download_panel_08906eac.h"

struct Catalog_0890819c;
struct CatalogTable_0890819c {
    void *unk_00[10];
    void (*visit)(Catalog_0890819c *, int, int, void (*)(), int *result, void (*)(), void (*)());
};
struct Catalog_0890819c {
    CatalogTable_0890819c *table;
};
struct Loaded_0890819c {
    char unk_00[40];
    SlotResource *resource;
};
extern "C" {
    void FUN_08903b74();
    void FUN_08903974();
    void FUN_0894ebcc();
    void FUN_08906840(Target_08906eac *, int, const ResourceSlot &, int, void *payload);
    void FUN_08907a54(Panel_08906eac *);
}

static inline void apply(Panel_08906eac *panel, ResourceSlot resource, int found)
{
    FUN_08906840(panel->target, panel->unk_2c, resource, found, ResourceSlot(panel->resource).ptr->payload);
}

extern "C" void FUN_0890819c(Loaded_0890819c **loaded, Panel_08906eac *panel)
{
    ResourceSlot resource((*loaded)->resource);
    int found = -1;
    Catalog_0890819c *catalog = static_cast<Catalog_0890819c *>(resource.ptr->payload);
    catalog->table->visit(catalog, 0, 0, FUN_08903b74, &found, FUN_08903974, FUN_0894ebcc);
    apply(panel, ResourceSlot(resource.ptr), found);
    FUN_08907a54(panel);
}
// Retail keeps the null tests of the two resource handles although their payload was read before; gcc404xs-Os deletes
// them. This is the known compiler difference of docs/LANE-NOTES.md (0x089744cc, 0x088c9840); the source shape is right.
// near miss from lane ad1227-m16 (unreviewed)
