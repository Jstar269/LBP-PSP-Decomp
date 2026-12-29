/* LBPMATCH module=EBOOT.BIN start=0x0889a028 end=0x0889a144 symbol=FUN_0889a028 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/item_list_0889b014.h"

struct Module_0889a028 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void start();
    int unk_04;
    bool started;
};
struct NetSetup_0889a028 {
    void (*onAllocate)();
    int unk_04;
    void (*onReallocate)();
    int unk_0c;
    void (*onFree)();
    int unk_14[6];
    void (*onEvent)();
    void (*onError)();
    int unk_34;
    char title[72];
    int unk_80[3];
};
struct System_089ea97c {
    char unk_00[184];
    int language;
};
extern "C" {
void FUN_08aedac4(NetSetup_0889a028 *);     /* the default values */
void FUN_08aedb88(NetSetup_0889a028 *);
void FUN_08aedad0(void (*)());
void FUN_08af0d38(int *);
void FUN_0889a79c();
void FUN_0889a78c();
void FUN_0889a780();
void FUN_0889a794();
void FUN_08899800();
void FUN_088997d4();
void FUN_08899ef8();
void *FUN_089ecaa8();
System_089ea97c *FUN_089ea97c();
char *strncpy(char *, const char *, unsigned);
int scePowerSetClockFrequency350(int, int, int);
void FUN_0889ad00(ItemManager_0889b014 *, Module_0889a028 *);
}

/* Starts the network library once, then the module itself, and puts it on the list of running modules. */
extern "C" void FUN_0889a028(Module_0889a028 *self, const char *title)
{
    if (!self->started) {
        NetSetup_0889a028 setup;
        FUN_08aedac4(&setup);
        FUN_0889a79c();
        setup.onFree = FUN_0889a78c;
        setup.onAllocate = FUN_0889a780;
        setup.onReallocate = FUN_0889a794;
        setup.onEvent = FUN_08899800;
        setup.onError = FUN_088997d4;
        strncpy(setup.title, title, sizeof(setup.title));
        setup.title[sizeof(setup.title) - 1] = 0;
        FUN_08aedb88(&setup);
        int option = -1;
        FUN_089ecaa8();
        option = FUN_089ea97c()->language == 14;
        FUN_08af0d38(&option);
        FUN_08aedad0(FUN_08899ef8);
        self->start();
    }
    self->started = true;
    scePowerSetClockFrequency350(222, 222, 111);
    FUN_0889ad00(DAT_08bee224, self);
}
