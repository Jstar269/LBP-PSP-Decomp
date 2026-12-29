/* LBPMATCH module=EBOOT.BIN start=0x08950f60 end=0x08951080 symbol=FUN_08950f60 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct ChunkInfo_08950f60 {
    unsigned tag;
    unsigned offset;
    int unk_08;
};
extern void *FUN_08a9e838(unsigned size);
extern void FUN_08a4c644(void *, void *data, int);
extern void FUN_08a4c488(void *, void *data, int);
extern void FUN_08a4c55c(void *, void *data, int);
extern int FUN_08a50fbc(void);
extern void FUN_08a51f14(int, int id, void *);

/* Makes the object a chunk describes and registers it under the number at the chunk's start. */
void FUN_08950f60(struct ChunkInfo_08950f60 *info, char *file)
{
    int *data = (int *)(file + info->offset);
    int id = *data++;
    if (id != -1) {
        void *object = 0;
        switch (info->tag) {
        case 0x4d4f4d45: /* "EMOM" */
            object = FUN_08a9e838(60);
            FUN_08a4c644(object, data, info->unk_08);
            break;
        case 0x4d5a5045: /* "EPZM" */
            object = FUN_08a9e838(100);
            FUN_08a4c488(object, data, info->unk_08);
            break;
        case 0x4d4d4545: /* "EEMM" */
            object = FUN_08a9e838(40);
            FUN_08a4c55c(object, data, info->unk_08);
            break;
        }
        FUN_08a51f14(FUN_08a50fbc(), id, object);
    }
}
