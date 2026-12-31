/* LBPMATCH module=EBOOT.BIN start=0x089d84bc end=0x089d856c symbol=FUN_089d84bc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/message_widget_089d831c.h"

extern "C" void FUN_089d84bc(MessageWidget *self)
{
    if (self->msg_30.message)
        self->send(MessageHandle(self->msg_30));
}
