/* LBPMATCH module=EBOOT.BIN start=0x0883f170 end=0x0883f324 symbol=FUN_0883f170 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b11, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/rd2b_flagsobj.h"
#include "lbp/save_stream.h"
#include "lbp/undo_history_0883ac04.h"

extern "C" {
    FlagsObject *FUN_0895a96c();
    void FUN_08a9e39c();
    void FUN_089558f8(void *);
    void FUN_08955a04(SaveStream *, unsigned *key, int);
    void FUN_0883cdb0(UndoHistory *, SaveStream *, int);
    bool FUN_0883d9ec(UndoHistory *);
    RbNode *FUN_08b898a0(RbNode *);
    bool FUN_0883ef6c(UndoHistory *, SaveStream *, int push, bool quiet);
}

inline SaveStream::SaveStream() { FUN_089558f8(this); }
struct LevelWriter_0883f170 : BlockWriter {
    char unk_04[92];
    LevelWriter_0883f170();
};
#include "lbp/digest_collector_08957650.h"

struct LevelThing_0883f170 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void save(BlockWriter *, BlockBuffer *);     /* +0x9c */
    char unk_04[51];
    unsigned char saved;                                 /* +0x37 */
};
struct LevelThingNode_0883f170 : RbNode {
    unsigned key;
    LevelThing_0883f170 *thing;
};

/* Saves a level as a new step of the history. */
extern "C" bool FUN_0883f170(UndoHistory *self, HistoryResources *level)
{
    if (FUN_0895a96c()->unk_50)
        return false;
    if (!self->canSave())
        return false;
    FUN_08a9e39c();
    self->stream = new SaveStream;
    self->writer = new LevelWriter_0883f170;
    if (self->unk_e8) {
        self->recorder = new DigestCollector;
        self->record_buffer = self->recorder->open();
        self->recorder->finish(self->record_buffer);
    }
    self->level = level;
    FUN_08955a04(self->stream, 0, 1);
    FUN_0883cdb0(self, self->stream, 1);
    bool push = FUN_0883d9ec(self);
    self->buffer = self->writer->open();
    for (RbNode *it = self->level->header.left; it != &self->level->header; it = FUN_08b898a0(it)) {
        LevelThing_0883f170 *thing = static_cast<LevelThingNode_0883f170 *>(it)->thing;
        if (thing->saved)
            thing->save(self->writer, self->buffer);
    }
    bool ok = FUN_0883ef6c(self, self->stream, push, false);
    self->level = 0;
    return ok;
}
