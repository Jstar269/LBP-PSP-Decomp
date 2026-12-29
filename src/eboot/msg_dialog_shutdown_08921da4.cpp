/* LBPMATCH module=EBOOT.BIN start=0x08921da4 end=0x08921e2c symbol=FUN_08921da4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/dialog_states_08922ed8.h"

typedef Dialog_08922ed8<MessageRequest_08922ed8> MessageDialog;
struct Pool;
extern MessageDialog *DAT_08bedb20;
extern Pool DAT_08bedac8;
extern "C" {
    void FUN_0894a4e4(void *lock);
    void FUN_08adb8a4(void *block);
    void FUN_08921cc0(Pool *pool, int count, unsigned char flag);
}

/* Destroys the message dialog and empties the pool of its requests. */
extern "C" void FUN_08921da4()
{
    FUN_0894a4e4(&DAT_08bedb20->lock);
    MessageDialog *dialog = DAT_08bedb20;
    if (dialog) {
        dialog->~MessageDialog();
        FUN_08adb8a4(dialog);
    }
    DAT_08bedb20 = 0;
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_08921cc0(&DAT_08bedac8, 0, false);
    FUN_08ad2810(&DAT_08bef8f4);
}
