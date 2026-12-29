/* LBPMATCH module=EBOOT.BIN start=0x08a591a4 end=0x08a592f0 symbol=FUN_08a591a4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/resource_slot.h"

/* A counted shape made from a resource. */
struct Shape_08a591a4 {
    virtual void destroy();
    int refs;
    void *member;
};
extern "C" {
    void FUN_08adb8a4(void *freed);
    void FUN_08a1d7d0(Shape_08a591a4 *shape);
}
struct ShapeRef_08a591a4 {
    Shape_08a591a4 *ptr;
    ShapeRef_08a591a4(const ShapeRef_08a591a4 &other) : ptr(other.ptr) { if (ptr) ++ptr->refs; }
    static void release(Shape_08a591a4 *shape)
    {
        if (shape) {
            if (--shape->refs == 0) {
                shape->destroy();
                FUN_08adb8a4(shape);
            }
        }
    }
    ShapeRef_08a591a4 &operator=(const ShapeRef_08a591a4 &other)
    {
        Shape_08a591a4 *next = other.ptr;
        if (next) ++next->refs;
        Shape_08a591a4 *old = ptr;
        ptr = next;
        release(old);
        return *this;
    }
    ~ShapeRef_08a591a4() { release(ptr); }
    operator bool() const { return ptr != 0; }
    Shape_08a591a4 *operator->() const { return ptr; }
    Shape_08a591a4 *get() const { return ptr; }
};
extern "C" ShapeRef_08a591a4 FUN_08a1f6f0(const ResourceSlot &resource);

struct Object_08a591a4 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void shapeChanged();
    char unk_04[152];
    ShapeRef_08a591a4 shape;
};

/* Takes the shape of the named resource. */
extern "C" void FUN_08a591a4(Object_08a591a4 *self, const char *name)
{
    ResourceSlot resource(FUN_08aaab30(DAT_08be84a8, name));
    self->shape = FUN_08a1f6f0(resource);
    self->shapeChanged();
    if (self->shape && self->shape->member)
        FUN_08a1d7d0(self->shape.get());
}
// near miss: 25 words with include/lbp/resource_slot.h as it is. 12 words are left when the ResourceSlot constructor calls
// retainResource(p) before it sets ptr (tried in the header and taken back, because other sources share it): then only the two release blocks behind the end of the function stand in the other order (retail: the temporary's before the old value's).
// Ruled out: nine forms of operator= and release.
// near miss from lane ad1227-m20 (unreviewed)
