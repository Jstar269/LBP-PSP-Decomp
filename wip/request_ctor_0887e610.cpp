/* LBPMATCH module=EBOOT.BIN start=0x0887e610 end=0x0887e664 symbol=FUN_0887e610 lang=c++ cc=gcc402x-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
extern "C" void FUN_0888b860(void *);
extern char DAT_08bb0980[];

struct Request_0887e610 {
    const void *vtable;
    int unk_04;
    bool closed;
    int key;
    int argument;
    int unk_14;
    int unk_18;
    int id;
    char lock[4];
};

extern "C" void FUN_0887e610(Request_0887e610 *self, int argument)
{
    self->vtable = DAT_08bb0980;
    self->unk_04 = 0;
    self->argument = argument;
    self->unk_14 = 0;
    self->closed = false;
    self->unk_18 = 0;
    FUN_0888b860(self->lock);
    self->id = -1;
    self->key = 0;
}
// 2 words: stores of +4 and +0x10 swapped; tried order, types, volatile, profiles.
// near miss from lane ad1227-s02 (unreviewed)
