/* LBPMATCH module=EBOOT.BIN start=0x0885daa0 end=0x0885dda4 symbol=FUN_0885daa0 lang=c++ lits=pool rodata=0x08baf940 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/request_handle.h"

struct Query_0885daa0 {
    unsigned pageStart;
    unsigned pageSize;
    unsigned page;
    const char *user;
    int targetKind;
    unsigned likeId;
    const unsigned short *searchText;
    const char *tag;
    unsigned mode;
};
struct Obj_0885daa0 {
    void *vt0;
    int unk_04[2];
    void *vt1;
    char unk_10[184];
    Query_0885daa0 query;
    char buf[4];
};
extern int DAT_08baf728;
extern int DAT_08baf760;
extern "C" void FUN_0885d920();
extern "C" void FUN_08879430(void *, int, void (*)(), int);
extern "C" void FUN_0885d978(void *);
extern "C" int FUN_08889670(unsigned short *, int, const unsigned short *);
extern "C" void FUN_08889140(char *, unsigned short *, int, int *);
extern "C" void FUN_08889718(char *, int, char *);

extern "C" void FUN_0885daa0(Obj_0885daa0 *self, int p2, const Query_0885daa0 *q)
{
    FUN_08879430(self, p2, FUN_0885d920, 3);
    self->vt0 = &DAT_08baf728;
    self->vt1 = &DAT_08baf760;
    self->query = *q;
    FUN_0885d978(self->buf);
    char url[256];
    switch (q->mode) {
    case 0:
    default:
        FUN_08ba0868(url, 256, "%s/slots?pageStart=%u&pageSize=%u", FUN_08887624(), q->pageStart, q->pageSize);
        break;
    case 1:
        FUN_08ba0868(url, 256, "%s/slots/developer", FUN_08887624());
        break;
    case 2:
        FUN_08ba0868(url, 256, "%s/slots/hot?pageStart=%u&pageSize=%u", FUN_08887624(), q->pageStart, q->pageSize);
        break;
    case 3:
        FUN_08ba0868(url, 256, "%s/slots/cool?page=%u", FUN_08887624(), q->page);
        break;
    case 4:
        FUN_08ba0868(url, 256, "%s/slots/by?u=%s&pageStart=%u&pageSize=%u", FUN_08887624(), q->user, q->pageStart, q->pageSize);
        break;
    case 5: {
        const char *base = FUN_08887624();
        const char *who = 0;
        if (q->targetKind == 0)
            who = "/developer";
        else if (q->targetKind == 1)
            who = "/user";
        FUN_08ba0868(url, 256, "%s/slots/like%s/%u?pageStart=%u&pageSize=%u", base, who, q->likeId, q->pageStart, q->pageSize);
        break;
    }
    case 6:
        FUN_08ba0868(url, 256, "%s/slots/tag?tag=%s&pageStart=%u&pageSize=%u", FUN_08887624(), q->tag, q->pageStart, q->pageSize);
        break;
    case 7: {
        unsigned short tmp16[256];
        char utf8[256];
        char escaped[256];
        int used;
        FUN_08889670(tmp16, 256, q->searchText);
        FUN_08889140(utf8, tmp16, 256, &used);
        FUN_08889718(escaped, 256, utf8);
        FUN_08ba0868(url, 256, "%s/slots/search?query=%s&pageStart=%u&pageSize=%u", FUN_08887624(), escaped, q->pageStart, q->pageSize);
        break;
    }
    case 8:
        FUN_08ba0868(url, 256, "%s/slots/mostHearted?pageStart=%u&pageSize=%u", FUN_08887624(), q->pageStart, q->pageSize);
        break;
    case 9:
        FUN_08ba0868(url, 256, "%s/slots/highestRated?pageStart=%u&pageSize=%u", FUN_08887624(), q->pageStart, q->pageSize);
        break;
    case 10:
        FUN_08ba0868(url, 256, "%s/slots/busiest?pageStart=%u&pageSize=%u", FUN_08887624(), q->pageStart, q->pageSize);
        break;
    case 11:
        break;
    }
    FUN_0885d244(self->buf, url);
}
// NEAR 185 (195/193 words): 12-case switch with rodata=0x08baf940; remaining diffs are s0/s4 swap and case 0/11 default tail merging.
// near miss from lane ad1227-b12 (unreviewed)
