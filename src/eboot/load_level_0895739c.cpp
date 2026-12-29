/* LBPMATCH module=EBOOT.BIN start=0x0895739c end=0x08957410 symbol=FUN_0895739c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_reader_0895739c.h"
#include "lbp/posted_message.h"

struct LoadedRef_0895739c {
    PostedRef *object;
    LoadedRef_0895739c() : object(0) {}
    ~LoadedRef_0895739c()
    {
        if (object && --object->refs == 0)
            object->destroy();
    }
};
struct LoadContext_0895739c {
    LoadedRef_0895739c loaded;
    LevelReader_0895739c *reader;
    int unk_08;
    int unk_0c;
    int unk_10;
    LoadContext_0895739c(LevelReader_0895739c *reader, int unk_08, int unk_0c, int unk_10)
        : reader(reader) { this->unk_0c = unk_0c; this->unk_10 = unk_10; this->unk_08 = unk_08; }
};
extern "C" int FUN_08957334(void *, int, void *);

extern "C" void FUN_0895739c(LevelReader_0895739c *self, int unk_0c, int unk_08, int unk_10)
{
    LoadContext_0895739c context(self, unk_08, unk_0c, unk_10);
    self->read(FUN_08957334, &context, 0, 1);
}
