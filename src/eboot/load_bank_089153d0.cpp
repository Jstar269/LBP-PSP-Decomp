/* LBPMATCH module=EBOOT.BIN start=0x089153d0 end=0x089154cc symbol=FUN_089153d0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/audio_manager_0891382c.h"

struct BankHeader_089153d0 {
    int unk_00[3];
    int id;
};
struct Bank_089153d0 {
    int unk_00[3];
    BankHeader_089153d0 *header;
};
extern "C" void FUN_08ac8150();

extern "C" int FUN_089153d0(AudioManager *audio, const char *path)
{
    int id = 0;
    ResourceSlot resource(FUN_08aaab30(resource_manager(), path));
    if (resource.ptr) {
        pushResource(&audio->banks, resource);
        Bank_089153d0 *bank = static_cast<Bank_089153d0 *>(resource.ptr->payload);
        bank->header->id = audio->next_bank;
        audio->next_bank++;
        FUN_08ac8150();
        id = bank->header->id;
    }
    return id;
}
