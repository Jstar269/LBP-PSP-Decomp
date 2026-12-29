/* LBPMATCH module=EBOOT.BIN start=0x0898dd88 end=0x0898dea4 symbol=FUN_0898dd88 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct ObjectRecord_0898dd88 { char unk_00[76]; };
struct ObjectList_0898dd88 {
    int unk_00;
    int count;
    ObjectRecord_0898dd88 *records;    /* an offset from the list in the file */

    void relocate() { records = reinterpret_cast<ObjectRecord_0898dd88 *>(reinterpret_cast<int>(records) + reinterpret_cast<int>(this)); }
};
struct FileRead_0898dd88 {
    char unk_00[44];
    void *data;
    int unk_30;
    int error;
};
struct ObjectStore_0898dd88;
extern int DAT_08bf8610;
extern int DAT_08bdbc98;
extern ObjectStore_0898dd88 *DAT_08be8600;
extern "C" {
    void *FUN_08a9f058(int size, int alignment, int, int);
    void FUN_08adbe84(void *, const void *, int);
    void FUN_089e6b78(ObjectStore_0898dd88 *, int);
    void FUN_089e6aec(ObjectStore_0898dd88 *, int, const ObjectRecord_0898dd88 *);
    void FUN_08a9df6c(void *);
}

/* Takes the list out of an .ilb file that was read (myobj.ilb and its like), and adds each record to a slot of the store. */
extern "C" ObjectList_0898dd88 *FUN_0898dd88(FileRead_0898dd88 *const &file, int slot)
{
    ObjectList_0898dd88 *result = 0;
    if (DAT_08bf8610 != 0 && file->error == 0 && file->data != 0) {
        void *block = FUN_08a9f058(DAT_08bdbc98, 16, 0, 0);
        if (block) {
            FUN_08adbe84(block, file->data, DAT_08bdbc98);
            result = static_cast<ObjectList_0898dd88 *>(block);
            result->relocate();
            FUN_089e6b78(DAT_08be8600, slot);
            for (int i = 0; i < result->count; ++i)
                FUN_089e6aec(DAT_08be8600, slot, &result->records[i]);
        }
    }
    FUN_08a9df6c(file->data);
    return result;
}
