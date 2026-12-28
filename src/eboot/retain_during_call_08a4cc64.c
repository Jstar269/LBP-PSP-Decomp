/* LBPMATCH module=EBOOT.BIN start=0x08a4cc64 end=0x08a4cd24 symbol=FUN_08a4cc64 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
struct Task_08a4cc64;
struct Ops_08a4cc64 {
    void *unk_00[2];
    void (*destroy)(struct Task_08a4cc64 *);
};
struct Task_08a4cc64 { struct Ops_08a4cc64 *ops; int refs; };
extern int DAT_08bef8f4;
extern int FUN_08ad3088(void *);
extern int FUN_08ad2810(void *);
extern void FUN_08a4c998(void *);
void FUN_08a4cc64(struct Task_08a4cc64 **slot, void *context) {
    struct Task_08a4cc64 *task = *slot;
    if (task) {
        FUN_08ad3088(&DAT_08bef8f4);
        ++task->refs;
        FUN_08ad2810(&DAT_08bef8f4);
    }
    FUN_08a4c998(context);
    if (task) {
        FUN_08ad3088(&DAT_08bef8f4);
        int left = --task->refs;
        FUN_08ad2810(&DAT_08bef8f4);
        if (!left)
            task->ops->destroy(task);
    }
}
