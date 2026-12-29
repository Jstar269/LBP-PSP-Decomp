/* LBPMATCH module=EBOOT.BIN start=0x088c69bc end=0x088c6b30 symbol=FUN_088c69bc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/path_hash.h"
#include "lbp/rd1c_rbtree.h"
#include "lbp/profile_save_task.h"

struct File_088c69bc {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    int unk_08[2];
    unsigned size;
    int unk_14[2];
    const char *name;
};
typedef Counted<File_088c69bc> FileRef_088c69bc;

struct Iterator_088c69bc {
    RbNode *node;
    Iterator_088c69bc(RbNode *at) : node(at) {}
};
struct Entry_088c69bc {
    unsigned key;
    FileRef_088c69bc file;
    Entry_088c69bc(const unsigned &hash, const FileRef_088c69bc &ref) : key(hash), file(ref) {}
};
struct Inserted_088c69bc {
    Iterator_088c69bc first;
    bool second;
    Inserted_088c69bc(const Iterator_088c69bc &at, const bool &made) : first(at), second(made) {}
};
extern "C" RbNode *FUN_088bb97c(RbTree *, const unsigned &key);
extern "C" Inserted_088c69bc FUN_088bc244(RbTree *, const Entry_088c69bc &);

struct Owner_088c69bc {
    char unk_00[144];
    RbTree files;
    char unk_a8[8];
    unsigned total;
    char unk_b4[28];
    unsigned block;
};

inline unsigned hashOf(const char *path)
{
    TextView view(path);
    int hash = FUN_08a9d790(view);
    ignore(TextView(path));
    return hash;
}
inline unsigned roundUp(unsigned size, unsigned block)
{
    unsigned whole = 0;
    while (size > block) {
        size -= block;
        whole += block;
    }
    if (size)
        whole += block;
    return whole;
}

/* Enters a file once and adds the blocks it takes to the total. */
extern "C" void FUN_088c69bc(const FileRef_088c69bc *file, Owner_088c69bc *self)
{
    unsigned hash = hashOf(file->p->name);
    if (FUN_088bb97c(&self->files, hash) == &self->files.header) {
        Inserted_088c69bc inserted = FUN_088bc244(&self->files, Entry_088c69bc(hash, *file));
        unsigned size = roundUp(file->p->size, self->block);
        self->total += size >> 10;
    }
}

// Near miss: 9 words differ in place.
// stack slots only: retail has the insert's result at sp+4, the second text view at sp+12, the first at sp+20, the entry at sp+28; ours is view 4, entry 12, view 20, result 28.
// near miss from lane ad1227-m15 (unreviewed)
