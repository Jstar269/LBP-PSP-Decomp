/* LBPMATCH module=EBOOT.BIN start=0x08aa83ec end=0x08aa841c symbol=FUN_08aa83ec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p16, Codex, gpt-6.3-astra; revised in ad1229-prd3/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/rebind_grid_08aa83ec.h"

/* This overload takes a colour by value. It only keeps the existing pixel buffer. */
extern "C" void FUN_08aa83ec(DirectImage_08aa8b84 *self, Rgb)
{
    rebindGrid<Bgr24Image_08aa8b84>(self);
}
