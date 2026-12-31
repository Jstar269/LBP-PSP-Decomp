/* LBPMATCH module=EBOOT.BIN start=0x089c8804 end=0x089c88a8 symbol=FUN_089c8804 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/message_handle.h"
#include "lbp/rd3b_slotstack.h"

#include "lbp/label_context.h"

struct Owner_089c8804 {
    char pad_00[0xc];
    int state;
};

extern "C" {
    void *FUN_0888289c(void);
    short *FUN_089ea4a4(int, void *);
    void FUN_089c8794(Owner_089c8804 *, short *);
    void FUN_089745b8(Owner_089c8804 *, MessageHandle);
}

extern "C" void FUN_089c8804(Owner_089c8804 *self, const MessageHandle &msg)
{
    if (self->state == 3)
        FUN_089c8794(self, FUN_089ea4a4(DAT_08be85fc->language, FUN_0888289c()));
    FUN_089745b8(self, msg);
}
