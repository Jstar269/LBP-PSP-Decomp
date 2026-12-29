/* LBPMATCH module=EBOOT.BIN start=0x089ecaa8 end=0x089ecb2c symbol=FUN_089ecaa8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: the guard of a function-local static object is written out, its first byte read through a cast, as the compiler's own atexit handler can't be placed at 0x089ec758. */
#include "lbp/app_frame.h"

/* cxxabi.h of GCC 4.0: the guard is a 64-bit object whose first byte is set once the object stands. */
typedef long long Guard_089ecaa8;
#define GUARD_TEST(guard) (!*reinterpret_cast<signed char *>(guard))

extern "C" int __cxa_guard_acquire(Guard_089ecaa8 *);
extern "C" void __cxa_guard_release(Guard_089ecaa8 *);
extern "C" void FUN_08b9ca80(void (*)()); /* atexit */
extern "C" Guard_089ecaa8 DAT_08bf34c0;
extern "C" App DAT_08bf34c8;
extern "C" void FUN_089ec8b4(App *app);
extern "C" void FUN_089ec758();

extern "C" App *FUN_089ecaa8()
{
    if (GUARD_TEST(&DAT_08bf34c0) && __cxa_guard_acquire(&DAT_08bf34c0)) {
        FUN_089ec8b4(&DAT_08bf34c8);
        __cxa_guard_release(&DAT_08bf34c0);
        FUN_08b9ca80(FUN_089ec758);
    }
    return &DAT_08bf34c8;
}
