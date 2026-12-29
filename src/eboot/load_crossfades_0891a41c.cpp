/* LBPMATCH module=EBOOT.BIN start=0x0891a41c end=0x0891a4f4 symbol=FUN_0891a41c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/crossfade_table_0891a29c.h"

struct Names_0891a41c {
    const char *names[2];
};
extern const Names_0891a41c DAT_08bb68e0;    /* physics.default_roll.xfx, physics.default_scrape.xfx */
extern const Names_0891a41c DAT_08bb68d8;    /* constraints.bolt.xfx, constraints.motor_bolt.xfx */
extern int DAT_08bef414, DAT_08bef418;

extern "C" void FUN_0891a41c(CrossfadeTable_0891a29c *table)
{
    Names_0891a41c physics = DAT_08bb68e0;
    for (int i = 0; i < 14; ++i)
        for (int j = 0; j < 2; ++j)
            FUN_0891a29c(table, physics.names[j], DAT_08bef418, 2);
    Names_0891a41c constraints = DAT_08bb68d8;
    for (int j = 0; j < 2; ++j)
        FUN_0891a29c(table, constraints.names[j], DAT_08bef414, 2);
    FUN_0891a29c(table, "audio/sfx_banks/crossfade/constraints.jetpack.xfx", DAT_08bef414, 1);
}
