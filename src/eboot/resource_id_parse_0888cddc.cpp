/* LBPMATCH module=EBOOT.BIN start=0x0888cddc end=0x0888cf30 symbol=FUN_0888cddc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/counted_ref_0888cddc.h"

struct PathDigest_0888cddc : LockedRef {
    int digest[6];
};

struct ResourceId_0888cddc {
    int unk_00;
    CountedRef<PathDigest_0888cddc> digest;
    int guid;
};

extern "C" {
    CountedRef<PathDigest_0888cddc> FUN_08855b64();
    int FUN_08878884(PathDigest_0888cddc *digest, const char *text);
    long long FUN_088884a4(const char *text);   /* strtoll(text, 0, 0) */
}

/* Reads "g<number>" as a resource number and any other text as a digest. */
extern "C" bool FUN_0888cddc(const char *text, ResourceId_0888cddc *id)
{
    if (*text == 'g') {
        int guid = FUN_088884a4(text + 1);
        if (guid)
            id->guid = guid;
        return true;
    } else {
        CountedRef<PathDigest_0888cddc> digest = FUN_08855b64();
        if (!FUN_08878884(digest.object, text))
            return false;
        id->digest = digest;
    }
    return true;
}
