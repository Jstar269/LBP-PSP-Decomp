/* LBPMATCH module=EBOOT.BIN start=0x0894826c end=0x0894834c symbol=FUN_0894826c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#define LBP_SAVEDATA_REQUEST_08947F10_H
/* The savedata utility parameter block and the requests it is filled from. */
extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" int FUN_08baa4fc(int *, int *);
extern "C" int FUN_08ba0868(char *, unsigned, const char *, ...);
extern char *DAT_08bef8d8;

struct DialogCommon_08947f10 {
    int size;
    int language;
    int buttonSwap;
    int graphicsThread;
    int accessThread;
    int fontThread;
    int soundThread;
    int result;
    int reserved[4];
};
/* One of the picture and sound files that go with a save. */
struct SavedataFile_08947f10 {
    int buf;
    int bufSize;
    int size;
    int unk_0c;
};
struct SavedataParam_08947f10 {
    DialogCommon_08947f10 base;
    int mode;
    int bind;
    int overwrite;
    char gameName[16];
    char saveName[20];
    char reserved1[4];
    char fileName[13];
    char reserved2[3];
    int dataBuf;
    int dataBufSize;
    int dataSize;
    char unk_80[0x584 - 0x80];
    SavedataFile_08947f10 icon0;
    SavedataFile_08947f10 icon1;
    SavedataFile_08947f10 pic1;
    char unk_5b4[0x5dc - 0x5b4];
    char key[16];
    char unk_5ec[4];
    int unk_5f0;
    char unk_5f4[0x5fc - 0x5f4];
    void *sizeInfo;
};
struct SavedataDialog_08947f10 {
    int unk_00;
    SavedataParam_08947f10 param;
};
struct SaveInfo_08947f10 {
    char unk_00[20];
    int unk_14;
    char saveName[20];
    unsigned char overwrite;
    char pad_2d[3];
    char fileName[13];
    char pad_3d[3];
    int dataBuf;
    char pad_44[4];
    int dataBufSize;
    char pad_4c[4];
    int dataSize;
    char pad_54[4];
    char key[16];
};
struct SaveRequest_08947f10 {
    SaveInfo_08947f10 *info;
};

inline void fillSavedata_08947f10(SavedataDialog_08947f10 *self)
{
    memset(&self->param, 0, sizeof(self->param));
    self->param.base.size = sizeof(self->param);
    FUN_08baa4fc(&self->param.base.language, &self->param.base.buttonSwap);
    self->param.base.soundThread = 31;
    self->param.base.graphicsThread = 32;
    self->param.base.fontThread = 33;
    self->param.base.accessThread = 34;
}

extern "C" void FUN_0894826c(SavedataDialog_08947f10 *self, SaveRequest_08947f10 *request)
{
    fillSavedata_08947f10(self);
    FUN_08ba0868(self->param.gameName, 13, DAT_08bef8d8);
    FUN_08ba0868(self->param.saveName, 20, request->info->saveName);
    FUN_08ba0868(self->param.fileName, 13, request->info->fileName);
    SaveInfo_08947f10 *info = request->info;

    self->param.mode = 18;
    int overwrite = info->overwrite;
    int buf = info->dataBuf;
    int bufSize = info->dataBufSize;
    int size = info->dataSize;
    int unk_14 = info->unk_14;
    self->param.overwrite = overwrite;
    self->param.dataBufSize = bufSize;
    self->param.dataSize = size;
    self->param.unk_5f0 = unk_14;
    self->param.dataBuf = buf;
}
// NEAR: Only the store of the overwrite word comes three stores too early.
// Ruled out: all 120 orders of the five stores after the loads, 120 load orders, pointer types for the buffer, stores straight from the source.
// near miss from lane ad1227-m10 (unreviewed)
