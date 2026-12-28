/* LBPMATCH module=EBOOT.BIN start=0x0887e580 end=0x0887e610 symbol=FUN_0887e580 lang=c++ cc=gcc402x-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
extern "C" void FUN_0888b8c4(void *);
extern "C" void FUN_0888b8cc(void *);
extern "C" int sceHttpAbortRequest(int);
extern void *DAT_08bedba4;
extern "C" void FUN_0887c784(void *, int);

struct Request_0887e580 {
    char unk_00[8];
    volatile bool closed;
    int key;
    char unk_10[12];
    int id;
    char lock[4];
};

extern "C" void FUN_0887e580(Request_0887e580 *self)
{
    FUN_0888b8c4(self->lock);
    int invalid = self->id < 0;
    if (!invalid)
        sceHttpAbortRequest(self->id);
    self->closed = true;
    FUN_0888b8cc(self->lock);
    if (self->key && !invalid)
        FUN_0887c784(DAT_08bedba4, self->key);
}
// 3 instructions: retail slti s2,v0,0 where ours srl; lw s2 one slot later. Tried types of the flag, profiles.
// near miss from lane ad1227-s02 (unreviewed)
