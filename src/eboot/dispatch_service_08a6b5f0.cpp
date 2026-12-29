/* LBPMATCH module=EBOOT.BIN start=0x08a6b5f0 end=0x08a6b750 symbol=FUN_08a6b5f0 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/shared_service_08a3239c.h"

struct Target_08a6b5f0 {
    int unk_00;
    int value;
};
struct Source_08a6b5f0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual Target_08a6b5f0 *target();
};
struct Owner_08a6b5f0 {
    char unk_00[392];
    Source_08a6b5f0 *source;
};

extern "C" void FUN_088b9150(SharedService *service, int bank, int, int);

/* Calls the service with the number of the source's target and two values, as 0x08a3239c does for a sound. */
extern "C" void FUN_08a6b5f0(Owner_08a6b5f0 *self, int first, int second)
{
    ServiceProvider *provider = &FUN_089ecaa8()->provider;
    ServicePair original = provider->service();
    ServicePair copy(original);
    FUN_088b9150(copy.service, self->source->target()->value, first, second);
    FUN_0880b3c0(&copy);
    original.release();
}
