/* LBPMATCH module=EBOOT.BIN start=0x08a3239c end=0x08a324e8 symbol=FUN_08a3239c lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/sound_owner.h"
#include "lbp/shared_service_08a3239c.h"

extern "C" void FUN_088b9150(SharedService *service, int bank, int, int);

/* Calls the service with the number of the sound's bank resource and two values. */
extern "C" void FUN_08a3239c(SoundOwner *self, int first, int second)
{
    ServiceProvider *provider = &FUN_089ecaa8()->provider;
    ServicePair original = provider->service();
    ServicePair copy(original);
    FUN_088b9150(copy.service, self->source->unk_04, first, second);
    FUN_0880b3c0(&copy);
    original.release();
}
