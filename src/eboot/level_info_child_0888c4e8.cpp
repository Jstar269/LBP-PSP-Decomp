/* LBPMATCH module=EBOOT.BIN start=0x0888c4e8 end=0x0888c644 symbol=FUN_0888c4e8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/tinyxml.h"

struct LevelInfo_0888c4e8 {
    char unk_00[76];
    float location[2];
    int background_guid;
    char unk_58[20];
    int player_count;
    bool initially_locked;
};

extern "C" {
    const char *FUN_08843570(const TiXmlNode *element);   /* TiXmlElement::GetText */
    long long FUN_088884a4(const char *text);   /* strtoll(text, 0, 0) */
    void FUN_0888c2e8(const TiXmlNode *element, float *x, float *y, int);
}

/* Reads one child element of a level's description; 0 when its name is unknown. */
extern "C" int FUN_0888c4e8(const TiXmlNode *element, LevelInfo_0888c4e8 *info)
{
    const char *name = element->Value();
    if (strcmp(name, "location") == 0) {
        FUN_0888c2e8(element, &info->location[0], &info->location[1], 0);
        return 1;
    }
    if (strcmp(name, "playerCount") == 0) {
        info->player_count = FUN_088884a4(FUN_08843570(element));
        return 1;
    }
    if (strcmp(name, "initiallyLocked") == 0) {
        if (strcmp(FUN_08843570(element), "true") == 0)
            info->initially_locked = true;
        return 1;
    }
    if (strcmp(name, "backgroundGUID") == 0) {
        info->background_guid = FUN_088884a4(FUN_08843570(element));
        return 1;
    }
    if (strcmp(name, "playCount") == 0)
        return 1;
    if (strcmp(name, "completionCount") == 0)
        return 1;
    if (strcmp(name, "heartCount") == 0)
        return 1;
    return 0;
}
