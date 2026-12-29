/* LBPMATCH module=EBOOT.BIN start=0x088b526c end=0x088b5468 symbol=FUN_088b526c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); near miss, NOT exact (516 vs 508 bytes, 40 instructions differ); names and types await human review. */
#include "lbp/path_hash.h"
#include "lbp/resource_slot.h"

struct Ref_088b526c {
    SlotResource *ptr;
    Ref_088b526c(SlotResource *p = 0) : ptr(p) { if (ptr) ptr->retain(); }
    Ref_088b526c(const Ref_088b526c &o) : ptr(o.ptr) { if (ptr) ptr->retain(); }
    ~Ref_088b526c() { if (ptr) FUN_088050b8(ptr); }
};

struct OwnedStr_088b526c;
extern "C" void FUN_08a9c304(OwnedStr_088b526c *dst, const TextView *src);
extern "C" void FUN_08946ce8(OwnedStr_088b526c *self);
extern "C" void FUN_08a9bff8(OwnedStr_088b526c *self);
extern "C" bool FUN_08aaab78(TextView view);
extern "C" SlotResource *FUN_08aaaa80(void *manager, const OwnedStr_088b526c *path);
extern "C" Ref_088b526c FUN_08877780(TextView view);
extern "C" void FUN_088c32b8(void *self, Ref_088b526c slot, TextView name, int x, int y);

struct InsertResult_088b526c {
    void *node;
    bool inserted;
};

struct Entry_088b526c {
    int key;
    Ref_088b526c value;
    Entry_088b526c(int k, const Ref_088b526c &v) : key(k), value(v) {}
};

extern "C" InsertResult_088b526c FUN_0883d904(void *tree, const Entry_088b526c &entry);

struct OwnedStr_088b526c {
    TextView view;
    char storage[16];

    OwnedStr_088b526c(const TextView &src) { FUN_08a9c304(this, &src); }
    ~OwnedStr_088b526c() { FUN_08a9bff8(this); }
};

struct Owner_088b526c {
    unsigned char pad_00[84];
    unsigned char map_54[24];
};

extern "C" void FUN_088b526c(Owner_088b526c *self, TextView *input, int x, int y)
{
    TextView copy = *input;
    OwnedStr_088b526c path(copy);
    FUN_08946ce8(&path);
    bool exists = FUN_08aaab78(TextView(path.view.text, path.view.length));
    Ref_088b526c temp = exists ? Ref_088b526c(FUN_08aaaa80(DAT_08be84a8, &path))
                               : FUN_08877780(TextView(path.view.text, path.view.length));
    Ref_088b526c slot(temp);
    if (exists) {
        Entry_088b526c entry(slot.ptr->unk_04, slot);
        InsertResult_088b526c res = FUN_0883d904(self->map_54, entry);
        (void)res;
    } else {
        FUN_088c32b8(self, slot, copy, x, y);
    }
}

// Near miss: 516/508 bytes (129/127 words); 40 instructions differ (family of 6 identical clones: 0x088c03bc, 0x088c05b8, 0x088c395c, 0x08972c4c, 0x08972e48, 0x08973044).
// Progress: ResourceSlot in include/lbp/resource_slot.h lacks a copy constructor (header wish); adding Ref_088b526c copy ctor + TextView(path.view.text, path.view.length) + int y matched b526c..b52ec, b5320..b5360, b5390..b53b8 and exact 128-byte frame.
// Remaining: temp.~Ref() release at b5364 (copy-elided in current form), b53bc InsertResult temp-to-local byte copy (sw v1,84(sp); lbu; sb 36(sp)), and b52a0 load order of input->text/length.
// Ruled out: Ref_088b526c::operator= with separate temp block (adds extra release at b5364, 524 bytes); helper get_or_create_088b526c (drops to 444 bytes).
// near miss from lane ad1227-b02 (unreviewed)
