/* LBPMATCH module=EBOOT.BIN start=0x089eb348 end=0x089eb478 symbol=FUN_089eb348 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/app_frame.h"
#include "lbp/screen_ref.h"

struct TopScreen_089eb348 : ContentScreen { char unk_08[4]; unsigned flags; };
struct Net_089eb348 { char unk_00[80]; bool running; char unk_51[11]; bool connected; };
struct Input_089eb068;
struct Updater;
extern Updater *DAT_08bf03b8;
extern "C" {
    void FUN_0896fb20(Updater *);
    Ref_08804f3c FUN_088b4a5c(AppSub9c *);
    Net_089eb348 *FUN_0895a96c();
    bool FUN_0895a9d4();
    Input_089eb068 *FUN_089ea97c();
    void FUN_0896edb4(Updater *, Input_089eb068 *, bool);
}

inline bool isOffline()
{
    Net_089eb348 &net = *FUN_0895a96c();
    return !(net.running && net.connected) && !FUN_0895a9d4();
}

extern "C" void FUN_089eb348(App *app)
{
    FUN_0896fb20(DAT_08bf03b8);
    Ref_08804f3c screen = FUN_088b4a5c(&app->sub9c);
    const TopScreen_089eb348 *top = static_cast<TopScreen_089eb348 *>(screen.operator->());
    bool blocked = !(top && (top->flags & 2));
    bool offline = isOffline();
    const volatile unsigned char &paused = app->unk_02;
    if (blocked && (!offline || paused))
        blocked = false;
    FUN_0896edb4(DAT_08bf03b8, FUN_089ea97c(), blocked);
}
// NEAR: one register: the network object stands in $a0 in retail and in $v1 here (four instructions).
// The flag at +2 is read through a volatile reference, as in app_step_089eb478.cpp: retail leaves the delay slot before it empty.
// Ruled out: six forms of isOffline (early returns, one bool, negated isOnline), -O2 and -O3.
// near miss from lane ad1227-m18 (unreviewed)
