/* LBPMATCH module=EBOOT.BIN start=0x088bf55c end=0x088bf5fc symbol=_ZN22ContentSource_088bf55cC1Ev lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/content_screen_088c2380.h"

struct Column_0896cc58 {
    Column_0896cc58();
    char unk_00[104];
};
struct ContentSource_088bf55c : Base_088b2dd0 {
    ContentSource_088bf55c();
    virtual ~ContentSource_088bf55c();
    void *unk_14;
    Map_088c2380 items;
    Column_0896cc58 *column;
};
extern "C" {
    void *_Znwj(unsigned);
    void FUN_0896f85c(void *list, int, Column_0896cc58 *);
    extern void *DAT_08bf03b8;
}

ContentSource_088bf55c::ContentSource_088bf55c() : Base_088b2dd0(13, 17), unk_14(0)
{
    column = new Column_0896cc58;
    FUN_0896f85c(DAT_08bf03b8, 5, column);
}
