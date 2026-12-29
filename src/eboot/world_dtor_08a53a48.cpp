/* LBPMATCH module=EBOOT.BIN start=0x08a53a48 end=0x08a53cd4 symbol=FUN_08a53a48 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/map_tree.h"
#define INDEXED_LIST_TABLE_DTOR_ELSEWHERE
#include "lbp/indexed_list_dtor.h"

/* The values of the two map types; both are a key and a word. */
struct Entry_08a53a48 { int key, mapped; };
struct Range_08a53a48 { int key, mapped; };
ERASE_INSTANCE(Entry_08a53a48, GameHeapNodes, FUN_088118a4);
ERASE_INSTANCE(Range_08a53a48, GameHeapNodes, FUN_08a53454);
typedef OwningMap<Entry_08a53a48, GameHeapNodes> EntryMap_08a53a48;
typedef OwningMap<Range_08a53a48, GameHeapNodes> RangeMap_08a53a48;

struct Vector_08a53a48 {
    void *start, *finish, *end_of_storage;

    ~Vector_08a53a48()
    {
        if (start)
            FUN_08a9e0cc(start);
    }
};

struct Listeners_08a53a48 {
    void *vtable;
    int unk_04[5];

    ~Listeners_08a53a48();
};

struct World_08a53a48 {
    EntryMap_08a53a48 all1, by_kind1[59];
    int unk_5a0;
    EntryMap_08a53a48 all2, by_kind2[59];
    int unk_b44;
    Vector_08a53a48 vector1, vector2, vectors[2];
    int unk_b78;
    IndexedListTable lists;
    Listeners_08a53a48 listeners;
    Vector_08a53a48 vector3;
    RangeMap_08a53a48 map1, map2;
};

extern "C" void FUN_08a53a48(World_08a53a48 *self)
{
    self->~World_08a53a48();
}
