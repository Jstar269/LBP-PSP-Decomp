/* LBPMATCH module=EBOOT.BIN start=0x088c3c24 end=0x088c3d20 symbol=FUN_088c3c24 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/named_resource_ref.h"
#include "lbp/text_concat.h"

extern "C" {
    void FUN_08aaa9a0(Text *);
    void FUN_08a9d390(void *, unsigned);
    NamedResource *FUN_08aaa70c(void *, unsigned *);
}

/* 8-byte aligned: the stack slot after the id shows it. */
struct __attribute__((aligned(8))) NumberText_088c3c24 {
    char data[24];
    NumberText_088c3c24(unsigned value) { FUN_08a9d390(this, value); }
    ~NumberText_088c3c24() { FUN_08a9bff8(reinterpret_cast<Text *>(this)); }
};
struct Source_088c3c24 { char unk_00[16]; Text name; };
struct Resource_088c3c24 {
    NamedResource *value;
    Resource_088c3c24(NamedResource *found) : value(found) {
        if (value) {
            value->retain();
            value->retain();
            FUN_088050b8(value);
        }
    }
    ~Resource_088c3c24() { FUN_088050b8(value); }
};

extern "C" void FUN_088c3c24(Source_088c3c24 **source, void *arg)
{
    Text name((*source)->name);
    FUN_08aaa9a0(&name);
    unsigned id = FUN_08a9d790(name);
    (NumberText_088c3c24(id));
    Resource_088c3c24 resource(FUN_08aaa70c(DAT_08be84a8, &id));
    resource.value->ops->apply(resource.value, arg);
}
