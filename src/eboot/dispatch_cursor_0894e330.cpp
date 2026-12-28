/* LBPMATCH module=EBOOT.BIN start=0x0894e330 end=0x0894e4bc symbol=FUN_0894e330 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/dispatch_cursor_0894e158.cpp; exact match verified; names and types await human review. */
#include "lbp/locked_message_ref.h"

struct Cursor_0894e330 {
    LockedRef *object;
    int unk_04;
    int argument;
    int unk_0c;
    void (*finish)(void *, Cursor_0894e330 *, int);
    int unk_14;
    void (*create)(LockedRef **);
    int unk_1c[4];
};
extern "C" void FUN_0894ef8c();
extern "C" void FUN_08adb104(unsigned *, void (*)(), int, Cursor_0894e330 *, int);


extern "C" void FUN_0894da14(Cursor_0894e330 *, void *);
extern "C" void FUN_0894e330(unsigned *tag, int arg, void *output)
{
    Cursor_0894e330 cursor;
    FUN_0894da14(&cursor, output);
    LockedRef *created;
    cursor.create(&created);
    assignMessage(cursor.object, created);
    releaseMessage(created);
    FUN_08adb104(tag, FUN_0894ef8c, arg, &cursor, 1);
    if (cursor.finish)
        cursor.finish(output, &cursor, cursor.argument);
    releaseMessage(cursor.object);
}
