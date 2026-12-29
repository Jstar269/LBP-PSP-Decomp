/* LBPMATCH module=EBOOT.BIN start=0x0895c9f8 end=0x0895ca44 symbol=_Z41__static_initialization_and_destruction_0ii bss=0x08befca4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile unk_04 (keeps the store out of the delay slot); names and types await human review. */
struct Tracker_0895c9f8;
extern Tracker_0895c9f8 *DAT_08befca0;   /* the one instance */

struct Tracker_0895c9f8 {
    int unk_00;
    volatile int unk_04;
    Tracker_0895c9f8() : unk_00(0), unk_04(0) { DAT_08befca0 = this; }
    ~Tracker_0895c9f8() { DAT_08befca0 = 0; }
};
Tracker_0895c9f8 DAT_08befca4;
