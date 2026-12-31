/* LBPMATCH module=EBOOT.BIN start=0x08998a8c end=0x08998cc8 symbol=FUN_08998a8c lang=c++ cc=gcc404xs-Os lits=pool rodata=0x08bc0120 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the kind is read through a second view of the resource and an accessor that returns a reference (a read of payload lets GCC drop the later null tests). */
#include "lbp/menu_panel_08984108.h"
#include "lbp/rd3d_slottable.h"
#include "lbp/resource_slot.h"

/* A resource's name and hash, by which the manager finds it. */
struct ResourceName {
    const char *text;
    int hash;
    ResourceName() {}
    ResourceName(const char *t, int h) : text(t), hash(h) {}
};
/* What a resource belongs to: the grid, and the section in it for each of the two orders. */
struct ResourceKind {
    int unk_00;
    unsigned grid;
    unsigned second_section;
    unsigned first_section;
};
struct KindHandle {
    const ResourceKind *ptr;
    const ResourceKind *get() const { return ptr; }
};
/* A resource with its kind in the place of the payload. */
struct KindResource {
    char unk_00[168];
    KindHandle kind;

    const KindHandle &kindHandle() const { return kind; }
};
inline const ResourceKind *kindOf(SlotResource *const &resource)
{
    const KindHandle &handle = reinterpret_cast<KindResource *>(resource)->kindHandle();
    return handle.get();
}

inline void *&resource_manager() { static void *manager; return manager; }
extern Rd3dSlotTable *DAT_08be8600;
extern "C" SlotResource *FUN_08aaaa80(void *manager, const ResourceName &name);
extern "C" bool FUN_089e7888(Rd3dSlotTable *items, const ResourceSlot &resource, int *positions);
extern "C" void FUN_089d7d48(GridWidget *grid, int unk_1, GridSection *section, int position);
extern "C" void FUN_08997094();

/* A new resource was unlocked: shows it in the grid of its kind. */
extern "C" void FUN_08998a8c(void *self, const ResourceName &name)
{
    ResourceName key = name;
    ResourceSlot resource(FUN_08aaaa80(resource_manager(), key));
    unsigned grid_name = kindOf(resource.ptr)->grid;
    int index;
    bool costume;
    if (grid_name == menuName("costume_materials")) {
        index = 18;
        costume = true;
    } else if (grid_name == menuName("costume_heads")) {
        index = 19;
        costume = true;
    } else if (grid_name == menuName("costume_bodies")) {
        index = 20;
        costume = true;
    } else if (grid_name == menuName("stickers")) {
        index = 0;
        costume = false;
    } else {
        index = -1;
        costume = false;
    }
    int positions[2] = { -1, -1 };
    bool added = FUN_089e7888(DAT_08be8600, ResourceSlot(resource.ptr), costume ? positions : 0);
    if (added && costume) {
        GridWidget *grid = FUN_08974aa4(self, 15)->panel->grids.at(index);
        const ResourceKind *kind = kindOf(resource.ptr);
        GridSection *section = FUN_089d3bac(grid, grid->order == 0 ? kind->first_section : kind->second_section);
        FUN_089d7d48(grid, 0, section, positions[grid->order]);
    }
    if (index == 0)
        FUN_08974aa4(self, 1)->panel->grids.at(0)->visit(FUN_08997094, 0);
}
