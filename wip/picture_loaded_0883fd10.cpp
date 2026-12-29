/* LBPMATCH module=EBOOT.BIN start=0x0883fd10 end=0x0883fe98 symbol=FUN_0883fd10 lang=c++ cc=gcc404xs-Os rodata=0x08bae000 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/named_resource_ref.h"
#include "lbp/text_concat.h"
#include "lbp/std_tree.h"

/* Keeps the resource of a finished download when it is one of the kinds the owner shows. */
struct Ref_0883fd10 {
    NamedResource *ptr;
    Ref_0883fd10(NamedResource *found) : ptr(found) { if (ptr) ptr->retain(); }
    Ref_0883fd10(const Ref_0883fd10 &other) : ptr(other.ptr) { if (ptr) ptr->retain(); }
    ~Ref_0883fd10() { if (ptr) FUN_088050b8(ptr); }
};
struct Entry_0883fd10 {
    unsigned key;
    Ref_0883fd10 resource;
    Entry_0883fd10(unsigned number, const Ref_0883fd10 &from) : key(number), resource(from) {}
};
struct Download_0883fd10 {
    char unk_00[12];
    const char *name;
    char unk_10[12];
    const char *path;
};
struct DownloadRef_0883fd10 {
    Download_0883fd10 *p;
};
struct Owner_0883fd10 {
    char unk_00[164];
    RbTree resources;
    char unk_bc[28];
    int loaded;
};
/* The stack slot of the path is 8-byte aligned. */
struct __attribute__((aligned(8))) Path_0883fd10 : Text {
    Path_0883fd10(const char *from) : Text(from) {}
};
extern "C" {
    int FUN_08931120(const char *name, int *kind);
    NamedResource *FUN_08aaaa80(void *manager, const Text &path);
    TreeInsertion FUN_0883d904(RbTree *tree, const Entry_0883fd10 &entry);
}
inline void ignore(Ref_0883fd10) {}
inline void note(Ref_0883fd10 resource) { ignore(resource); }
/* The kinds the owner shows. */
inline bool shown(int kind)
{
    switch (kind) {
    case 1: return true;
    case 2: return true;
    case 3: return true;
    case 4: return true;
    case 5: return true;
    case 6: return true;
    case 7: return true;
    case 8: return true;
    case 9: return true;
    case 10: return true;
    case 11: return true;
    case 12: return true;
    case 13: return true;
    case 14: return true;
    case 15: return true;
    case 16: return true;
    case 17: return true;
    case 18: return true;
    case 22: return true;
    default: return false;
    }
}

extern "C" void FUN_0883fd10(DownloadRef_0883fd10 *download, Owner_0883fd10 *owner)
{
    int kind = 0;
    FUN_08931120(download->p->name, &kind);
    Path_0883fd10 path(download->p->path);
    if (shown(kind)) {
        Ref_0883fd10 resource(FUN_08aaaa80(DAT_08be84a8, path));
        if (resource.ptr) {
            note(resource);
            FUN_0883d904(&owner->resources, Entry_0883fd10(resource.ptr->key, resource));
            ++owner->loaded;
        }
    }
}

// NOT exact: 99/98 words, 82 in place (49 when aligned).
// The original selects the kinds 1 to 18 and 22 with a jump table (0x08bae000); this compiler makes a bit test of any switch whose cases end at
// three places or fewer, whether the cases share one body or each return true. Five separate bodies give the table but are not joined again
// (350 words). The original also tests the found resource twice (once to retain it, once before the work), here once.
// near miss from lane ad1227-m13 (unreviewed)
