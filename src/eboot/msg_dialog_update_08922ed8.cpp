/* LBPMATCH module=EBOOT.BIN start=0x08922ed8 end=0x08922fe0 symbol=FUN_08922ed8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/dialog_states_08922ed8.h"

typedef Dialog_08922ed8<MessageRequest_08922ed8> MessageDialog;
extern MessageDialog *DAT_08bedb20;
extern "C" {
    int sceUtilityMsgDialogInitStart(void *params);
    int sceUtilityMsgDialogGetStatus(void);
    int sceUtilityMsgDialogUpdate(int speed);
    void msg_dialog_abort(MessageDialog *);
}

extern "C" void FUN_08922ed8()
{
    MessageDialog *dialog = DAT_08bedb20;
    FUN_08ad3088(&dialog->lock);
    switch (dialog->state) {
    case 1:
        if (sceUtilityMsgDialogInitStart(dialog->request->params))
            dialog->state = 5;
        else
            dialog->state = 2;
        break;
    case 2: {
        int status = sceUtilityMsgDialogGetStatus();
        if (status == 2) {
            if (sceUtilityMsgDialogUpdate(2) == 0)
                dialog->state = 3;
            else
                dialog->state = 5;
        } else if (status != 1) {
            dialog->state = 5;
        }
        break;
    }
    case 4:
        if (sceUtilityMsgDialogGetStatus() != 4)
            dialog->state = 5;
        break;
    case 3:
        msg_dialog_abort(dialog);
        break;
    }
    FUN_08ad2810(&dialog->lock);
}
