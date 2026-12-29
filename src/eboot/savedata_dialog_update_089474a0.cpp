/* LBPMATCH module=EBOOT.BIN start=0x089474a0 end=0x089475dc symbol=FUN_089474a0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/service_status_flags.h"

extern "C" {
    int sceUtilitySavedataInitStart(void *params);
    int sceUtilitySavedataGetStatus(void);
    int sceUtilitySavedataUpdate(int speed);
    void savedata_dialog_shutdown(StatusService *);
}

static inline void finish(StatusService *service, int status)
{
    int result = status == 2 ? service->unk_5d0 : service->result;
    service->state = 5;
    service->message->target->result = result;
}

extern "C" void FUN_089474a0()
{
    StatusService *service = DAT_08bedb1c;
    FUN_08ad3088(&service->lock);
    switch (service->state) {
    case 1: {
        int error = sceUtilitySavedataInitStart(service->params);
        if (error)
            finish(service, error);
        else
            service->state = 2;
        break;
    }
    case 2: {
        int status = sceUtilitySavedataGetStatus();
        if (status == 2) {
            int error = sceUtilitySavedataUpdate(2);
            if (error)
                finish(service, error);
            else
                service->state = 3;
        } else if (status != 1) {
            finish(service, status);
        }
        break;
    }
    case 3:
        savedata_dialog_shutdown(service);
        break;
    case 4: {
        int status = sceUtilitySavedataGetStatus();
        if (status != 4)
            finish(service, status);
        break;
    }
    }
    FUN_08ad2810(&service->lock);
}
