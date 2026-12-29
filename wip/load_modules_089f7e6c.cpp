/* LBPMATCH module=EBOOT.BIN start=0x089f7e6c end=0x089f7ef4 symbol=FUN_089f7e6c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
extern "C" int sceUtilityLoadModule(int id);
extern "C" int sceKernelTotalFreeMemSize(void);
extern "C" int FUN_089f7c7c(const char *name);
struct E { const char *name; int id; int x; };
extern "C" E DAT_08bdc0e4[8];
static inline bool all() { for (int i = 0; ; ++i) { const char *const &name = DAT_08bdc0e4[i].name; if (!name) return true; int &id = DAT_08bdc0e4[i].id; id = FUN_089f7c7c(name); if (!id) return false; } }

extern "C" int FUN_089f7e6c()
{
    if (!all()) return 0;
    sceKernelTotalFreeMemSize();
    sceUtilityLoadModule(0x400);
    sceKernelTotalFreeMemSize();
    sceUtilityLoadModule(0x401);
    return 1;
}
// 28 words differ, 7 instructions: only how the two table pointers are made. Retail has s0 = &table[0].id and s1 = &table[1].name made as (table + 8) + 4; ours has s1 = table, s0 = &table[0].id.
// Tried without change: 29 loop and type forms of the table walk.
// near miss from lane ad1229-p20 (unreviewed)
