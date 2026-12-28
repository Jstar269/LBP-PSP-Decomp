/* LBPMATCH module=EBOOT.BIN start=0x089b091c end=0x089b0a30 symbol=FUN_089b091c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/layout_label_089c3728.cpp; exact match verified; names and types await human review. */
extern "C" {
#include "lbp/caption_slots.h"
#include "lbp/events_types.h"
extern const unsigned short DAT_08bb4318[];
void FUN_088399bc(unsigned short *, int, const unsigned short *, ...);
void FUN_088d37b8(CaptionRef *, const void *);
void FUN_089762a0(CaptionInit *, CaptionRef *);
void FUN_089d2abc(ScreenLabel *, CaptionInit *, LabelStyle *, int, int);
void FUN_089d299c(ScreenLabel *, int, int, int);
void FUN_088ce9d8(RefCounted **, int, int *);
void FUN_089d3834(MenuItem *, ScreenLabel *, int, RefCounted **, int);
}

extern "C" MenuItem *FUN_089b091c(int number, int action)
{
    unsigned short buffer[256];
    FUN_088399bc(buffer, 256, DAT_08bb4318, number);
    CaptionRef owner;
    CaptionInit text;
    FUN_088d37b8(&owner, buffer);
    FUN_089762a0(&text, &owner);
    LabelStyle *style = DAT_08be85fc->style;
    ScreenLabel *label = static_cast<ScreenLabel *>(FUN_08a9e838(192));
    FUN_089d2abc(label, &text, style, 1, 0);
    FUN_088cc71c(&text.owner);
    FUN_088cc71c(&owner);
    FUN_089d299c(label, 200, 1, 0);

    RefCounted *event;
    FUN_088ce9d8(&event, 20002, &action);
    MenuItem *item = static_cast<MenuItem *>(FUN_08a9e838(64));
    FUN_089d3834(item, label, 11, &event, 2);
    if (event) FUN_08970b6c(event);
    return item;
}
