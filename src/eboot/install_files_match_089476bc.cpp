/* LBPMATCH module=EBOOT.BIN start=0x089476bc end=0x089477cc symbol=FUN_089476bc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
#include "lbp/service_status_flags.h"

/* What sceIoGetstat fills in. */
struct FileStat_089476bc {
    int unk_00[4];
    FileTime_089476bc created;
    FileTime_089476bc accessed;
    FileTime_089476bc changed;
    int unk_40[6];
};
extern "C" int FUN_08ba0868(char *, unsigned, const char *, ...);
extern "C" int FUN_08ba9fa4(const char *, FileStat_089476bc *);
extern "C" int FUN_08b9e714(const void *, const void *, unsigned);
extern const char *DAT_08bdb7fc;
extern const char *DAT_08bef8d8;
extern const char DAT_08bb765c[];     /* "ms0:%s%s%s" */
extern const char DAT_08bb7668[2][20]; /* "INSTALL" ... */

/* True when both files on the memory stick still have the creation and change times that were noted. */
inline bool filesMatch(const StatusService *service)
{
    FileStat_089476bc info;
    char path[264];
    for (int i = 0; i < 2; i++) {
        FUN_08ba0868(path, 256, DAT_08bb765c, DAT_08bdb7fc, DAT_08bef8d8, DAT_08bb7668[i]);
        if (FUN_08ba9fa4(path, &info) != 0)
            return false;
        if (FUN_08b9e714(&service->created[i], &info.created, sizeof(info.created)) != 0)
            return false;
        if (FUN_08b9e714(&service->changed[i], &info.changed, sizeof(info.changed)) != 0)
            return false;
    }
    return true;
}
extern "C" bool FUN_089476bc()
{
    StatusService *service = DAT_08bedb1c;
    FUN_08ad3088(&service->lock);
    bool same = filesMatch(service);
    FUN_08ad2810(&service->lock);
    return same;
}
