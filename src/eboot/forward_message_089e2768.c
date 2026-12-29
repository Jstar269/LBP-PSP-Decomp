/* LBPMATCH module=EBOOT.BIN start=0x089e2768 end=0x089e27c4 symbol=FUN_089e2768 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Target_089e2768 {
    char unk_00[244];
    int unk_f4;
};
extern int DAT_08bf31bc;
extern void *DAT_08be8600;
extern void *FUN_089d3bac(struct Target_089e2768 *target, int kind);
extern void FUN_089d7554(void *target, void *found, int argument);
extern void FUN_089e7354(void *service, int id, int argument);

void FUN_089e2768(void *self, struct Target_089e2768 *target, int argument)
{
    FUN_089d7554(target, FUN_089d3bac(target, DAT_08bf31bc), argument);
    FUN_089e7354(DAT_08be8600, target->unk_f4, argument);
}
