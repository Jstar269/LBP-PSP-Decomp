#ifndef LBP_SAVEDATA_REQUEST_08947F10_H
#define LBP_SAVEDATA_REQUEST_08947F10_H
/* The savedata utility parameter block (member names after the PSPSDK's SceUtilitySavedataParam) and the requests it is
   filled from. */
extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" int sceImposeGetLanguageMode(int *language, int *buttonSwap);
extern "C" int snprintf(char *, unsigned, const char *, ...);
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
/* What the savedata's parameter file shows to the user. */
struct SavedataSfo_08947f10 {
    char title[128];
    char savedataTitle[128];
    char detail[1024];
    unsigned char parentalLevel;
    char pad_501[3];
};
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
    SavedataSfo_08947f10 sfo;
    SavedataFile_08947f10 icon0;
    SavedataFile_08947f10 icon1;
    SavedataFile_08947f10 pic1;
    char unk_5b4[0x5dc - 0x5b4];
    char key[16];
    int secureVersion;
    int multiStatus;
    void *idList;
    void *fileList;
    void *sizeInfo;
};
struct SavedataDialog_08947f10 {
    void *vtable;
    SavedataParam_08947f10 param;
};
struct SaveInfo_08947f10 {
    char unk_00[20];
    int multiStatus;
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

/* The requests of the list modes: the name is followed by the list itself. */
struct ListInfo_089477cc {
    char unk_00[20];
    int multiStatus;
    char saveName[20];
    char list[1];
};
struct ListRequest_089477cc {
    ListInfo_089477cc *info;
};

inline void fillSavedata_08947f10(SavedataDialog_08947f10 *self)
{
    memset(&self->param, 0, sizeof(self->param));
    self->param.base.size = sizeof(self->param);
    sceImposeGetLanguageMode(&self->param.base.language, &self->param.base.buttonSwap);
    self->param.base.soundThread = 31;
    self->param.base.graphicsThread = 32;
    self->param.base.fontThread = 33;
    self->param.base.accessThread = 34;
}
#endif
