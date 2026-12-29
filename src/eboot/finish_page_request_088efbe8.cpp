/* LBPMATCH module=EBOOT.BIN start=0x088efbe8 end=0x088efd48 symbol=FUN_088efbe8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the editor flags changed through a may_alias type, setEditorFlags and clearEditorFlags (it keeps the next load behind the store); names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/request_map_erase_088ef704.h"

struct Reader_088efbe8 {
    virtual ~Reader_088efbe8();
    virtual void v2();
    virtual void v3();
    virtual void start();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void read(int, int, void (*)(), int, void (*)(), void (*)());
};
extern "C" {
    void FUN_088e67c4();
    void FUN_0894e7c8();
    void FUN_0894ebcc();
}

/* A page arrived: reads it, or drops the page being waited for when the request failed. */
extern "C" void FUN_088efbe8(FinishedRequest **request, Reader_088efbe8 *reader)
{
    FinishedRequest *key = *request;
    eraseRequest(&DAT_08beedc4, key);
    if (!(*request)->error) {
        reader->start();
        reader->read(0, 0, FUN_088e67c4, 0, FUN_0894e7c8, FUN_0894ebcc);
        setEditorFlags(DAT_08beee0c, 0x800000);
    } else {
        DAT_08beee0c->unk_d4 = 0;
        clearEditorFlags(DAT_08beee0c, 0x2000000);
        DAT_08beed14->unk_1ce = true;
    }
    DAT_08beee0c->call(DAT_08beee0c->unk_a4);
    delete reader;
}
