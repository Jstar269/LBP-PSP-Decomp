/* LBPMATCH module=EBOOT.BIN start=0x088d27e8 end=0x088d283c symbol=FUN_088d27e8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" int sceUtilityGetSystemParamString(int id, char *text, int size);
extern "C" void FUN_08af5b24(unsigned short *to, unsigned size, const char *from);
extern "C" void *memset(void *, int, unsigned);
extern "C" unsigned short DAT_08bee790[17];
/* The user's name from the system settings, or none. */
extern "C" void FUN_088d27e8()
{
    char name[128];
    if (sceUtilityGetSystemParamString(1, name, sizeof(name)) >= 0)
        FUN_08af5b24(DAT_08bee790, sizeof(DAT_08bee790), name);
    else
        memset(DAT_08bee790, 0, sizeof(DAT_08bee790));
}
