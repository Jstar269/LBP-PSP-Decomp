/* LBPMATCH module=EBOOT.BIN start=0x0894e158 end=0x0894e330 symbol=FUN_0894e158 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tb, GPT-6.3 Astra), after src/eboot/para_poster_08883694.cpp; exact match verified; names and types await human review. */
#include "lbp/locked_message_ref.h"

struct Cursor_0894e158 {
    LockedRef *object;
    int unk_04;
    int argument;
    int unk_0c;
    void (*finish)(LockedRef **, Cursor_0894e158 *, int);
    int unk_14;
    void (*create)(LockedRef **, int);
};
extern "C" void FUN_0894ef8c();
extern "C" void FUN_08adb104(unsigned *, void (*)(), int, Cursor_0894e158 *, int);

extern "C" int FUN_0894e158(unsigned *tag, int arg, Cursor_0894e158 *cursor)
{
    if (*tag == 0x43525352) {
        LockedRef *created;
        cursor->create(&created, arg);
        assignMessage(cursor->object, created);
        releaseMessage(created);
        FUN_08adb104(tag, FUN_0894ef8c, arg, cursor, 1);
        LockedRef *result = 0;
        if (cursor->finish)
            cursor->finish(&result, cursor, cursor->argument);
        assignMessage(cursor->object, (LockedRef *)0);
        releaseMessage(result);
    }
    return 0;
}
