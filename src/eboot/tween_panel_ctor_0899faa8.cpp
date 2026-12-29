/* LBPMATCH module=EBOOT.BIN start=0x0899faa8 end=0x0899fb64 symbol=_ZN10TweenPanelC1Eii lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/tween_panel_0899e5c0.h"

TweenPanel::TweenPanel(int kind, int second)
    : MenuPage(kind), current(items.end()), unk_7c(items.end()), unk_80(0.4f, FUN_08966c20), unk_98(0), unk_a4(1.0f, FUN_08966c20), chosen(-1), unk_c4(second)
{
    FUN_0899ec58(this);
}
