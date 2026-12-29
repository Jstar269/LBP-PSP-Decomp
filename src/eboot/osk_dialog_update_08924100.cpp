/* LBPMATCH module=EBOOT.BIN start=0x08924100 end=0x08924208 symbol=FUN_08924100 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/dialog_states_08922ed8.h"

typedef Dialog_08922ed8<KeyboardRequest_08924100> KeyboardDialog;
extern KeyboardDialog *DAT_08bef76c;
extern "C" {
    int sceUtilityOskInitStart(void *params);
    int sceUtilityOskGetStatus(void);
    int sceUtilityOskUpdate(int speed);
    void osk_dialog_shutdown(KeyboardDialog *);
}

extern "C" void FUN_08924100()
{
    KeyboardDialog *dialog = DAT_08bef76c;
    FUN_08ad3088(&dialog->lock);
    switch (dialog->state) {
    case 1:
        if (sceUtilityOskInitStart(dialog->request->params))
            dialog->state = 5;
        else
            dialog->state = 2;
        break;
    case 2: {
        int status = sceUtilityOskGetStatus();
        if (status == 2) {
            if (sceUtilityOskUpdate(2) == 0)
                dialog->state = 3;
            else
                dialog->state = 5;
        } else if (status != 1) {
            dialog->state = 5;
        }
        break;
    }
    case 4:
        if (sceUtilityOskGetStatus() != 4)
            dialog->state = 5;
        break;
    case 3:
        osk_dialog_shutdown(dialog);
        break;
    }
    FUN_08ad2810(&dialog->lock);
}
