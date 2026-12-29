/* LBPMATCH module=EBOOT.BIN start=0x0883e9f8 end=0x0883ea8c symbol=FUN_0883e9f8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); MATCH-PENDING matching idiom: volatile callback error (read again for dispatch); near miss, NOT exact; names and types await human review. */
#include "lbp/undo_menu_0883e504.h"

struct Result_0883e9f8 {
    char pad_00[56];
    volatile int error;
};
struct Context_0883e9f8 {
    char pad_00[28];
    Callback_0883e504 callback;
    char pad_38[28];
    Menu_0883e504 *menu;
};
extern "C" void FUN_0883e928(Menu_0883e504 *, Context_0883e9f8 *, int, int);

extern "C" void FUN_0883e9f8(Result_0883e9f8 **result, Context_0883e9f8 *ctx)
{
    Menu_0883e504 *menu = ctx->menu;
    --menu->outstanding;
    if (!(*result)->error && menu->state != 0 && menu->state != 11) {
        if (!menu->busy)
            FUN_0883e504(menu, 0);
        else
            FUN_0883e504(menu, 3);
        FUN_08921858(&ctx->callback);
    } else {
        int error = (*result)->error;
        FUN_0883e928(ctx->menu, ctx, error, 0);
    }
}

// Near miss. Equal size. State branches lack the likely delay-slot reload of the callback error.
// Tried the inverted test, an intermediate bool, error access forms and profiles.
// near miss from lane ad1229-p13 (unreviewed)
