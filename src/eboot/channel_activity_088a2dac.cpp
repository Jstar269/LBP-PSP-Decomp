/* LBPMATCH module=EBOOT.BIN start=0x088a2dac end=0x088a2ef4 symbol=FUN_088a2dac lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/named_values_088a1ad4.h"
#include "lbp/current_selection.h"

struct Channel_088a2dac {
    char unk_00[96];
    NamedValues_088a1ad4 bytes_received;
    char unk_7c[148];
    void *transfer;
    char unk_114[36];
    int kind;
    int state;
    int unk_140;
    int user;
    char unk_148[12];
    unsigned next_check;
    int unk_158;
    unsigned time;
    int unk_160;
    unsigned byte_count;
};

extern "C" {
    unsigned FUN_088a06cc(void *transfer);
    void FUN_0889a8d0(const char *format, ...);
    void FUN_088e6358(Screen_088ebf44 *editor, int);
    void FUN_088ec5d0(Screen_088ebf44 *editor);
}

inline const int &valueOf(const NamedValues_088a1ad4 &values, int user)
{
    if (user >= 0 && user < FUN_0889d094(FUN_0889d194()))
        return values.values[user].value;
    return values.fallback;
}

/* Ends the connection when its channel has received nothing for ten seconds. */
extern "C" void FUN_088a2dac(Channel_088a2dac *self)
{
    if ((self->kind == 3 || self->kind == 4) && self->state == 11) {
        if (self->time > self->next_check) {
            unsigned bytes;
            if (self->kind == 3)
                bytes = valueOf(self->bytes_received, self->user);
            else if (self->kind == 4)
                bytes = FUN_088a06cc(self->transfer);
            else
                return;
            if (bytes) {
                FUN_0889a8d0("CHECKING CHANNEL ACTIVITY \n");
                FUN_0889a8d0("bytes = %u \n", bytes);
                FUN_0889a8d0("byte count = %u \n", self->byte_count);
                if (self->byte_count < bytes) {
                    self->byte_count = bytes;
                } else if (self->byte_count == bytes) {
                    FUN_0889a8d0("Forcing Disconnect due to Channel inactivity...");
                    FUN_088e6358(DAT_08beee0c, 2);
                    FUN_088ec5d0(DAT_08beee0c);
                }
                self->next_check = self->time + 10000;
            }
        }
    }
}
