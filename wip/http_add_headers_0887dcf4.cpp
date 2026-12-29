/* LBPMATCH module=EBOOT.BIN start=0x0887dcf4 end=0x0887e03c symbol=FUN_0887dcf4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/posted_message.h"

struct Digest_0887dcf4 : PostedRef {
    char pad_08[0x0c];
    int state;
    char pad_18[0xd0];
};

struct DigestHandle_0887dcf4 {
    PostedRef *p;
    DigestHandle_0887dcf4(PostedRef *v = 0) : p(v) {}
    ~DigestHandle_0887dcf4() { releaseMessage(p); }
};

struct Http_0887dcf4 {
    int id;
    int unk_04;
    const char *content_type;
    char pad_0c[0x10];
    const char *host;
    const char *secret;
    char pad_24[0x14];
    int has_type;
    int data_v;
    int exe_v;
    char pad_44[0x100];
    PostedRef *key;
    int unk_148;
    char cookie[256];
};

extern char DAT_08bb092c[];
extern char DAT_08bb093c[];
extern char DAT_08bb06c0[];
extern char DAT_08bb2a54[];
extern char DAT_08bb0698[];
extern char DAT_08bb06a0[];
extern char DAT_08bb094c[];
extern char DAT_08bb0954[];
extern char DAT_08bb095c[];
extern char DAT_08bb0968[];
extern void *DAT_08bb08f8;

extern "C" void sceHttpAddExtraHeader(int, const char *, const char *, int);
extern "C" int snprintf(char *, unsigned, const char *, ...);
extern "C" const char *strchr(const char *, int);
extern "C" char *FUN_08ba10e8(char *, const char *, unsigned);
extern "C" Digest_0887dcf4 *FUN_0887394c(void *, PostedRef **, DigestHandle_0887dcf4 *);
extern "C" void FUN_08873c04(Digest_0887dcf4 *, char, char);
extern "C" void FUN_0887d954(Digest_0887dcf4 *, const char *, const char *, char *);

extern "C" void FUN_0887dcf4(Http_0887dcf4 *self, const char *cookie, unsigned flags)
{
    char num[64];
    char digest[41];
    if (!self->has_type)
        sceHttpAddExtraHeader(self->id, DAT_08bb092c, self->content_type, 0);
    sceHttpAddExtraHeader(self->id, DAT_08bb093c, DAT_08bb06c0, 0);
    if (self->exe_v) {
        snprintf(num, 64, DAT_08bb2a54, self->exe_v);
        sceHttpAddExtraHeader(self->id, DAT_08bb0698, num, 0);
    }
    if (self->data_v) {
        snprintf(num, 64, DAT_08bb2a54, self->data_v);
        sceHttpAddExtraHeader(self->id, DAT_08bb06a0, num, 0);
    }
    sceHttpAddExtraHeader(self->id, DAT_08bb094c, self->host, 0);
    if (!cookie)
        return;
    sceHttpAddExtraHeader(self->id, DAT_08bb0954, cookie, 0);
    const char *eq = strchr(cookie, '=');
    if (!eq) {
        self->cookie[0] = 0;
        return;
    }
    const char *val = eq + 1;
    FUN_08ba10e8(self->cookie, val, 256);
    if ((flags & 3) == 0)
        return;
    Digest_0887dcf4 *d;
    if ((flags & 1) && self->key) {
        {
            DigestHandle_0887dcf4 h;
            d = FUN_0887394c(FUN_08a9e838(232), &self->key, &h);
            *reinterpret_cast<void **>(d) = &DAT_08bb08f8;
        }
        while (d->state != 9)
            FUN_08873c04(d, 0, 1);
    } else {
        DigestHandle_0887dcf4 a, b;
        d = FUN_0887394c(FUN_08a9e838(232), &a.p, &b);
        *reinterpret_cast<void **>(d) = &DAT_08bb08f8;
    }
    FUN_0887d954(d, val, self->secret, digest);
    sceHttpAddExtraHeader(self->id, (flags & 1) ? DAT_08bb095c : DAT_08bb0968, digest, 0);
    if (d)
        d->destroy();
}
// NOT exact when read on 29 December 2026: 202 words for 210, 201 differ.
// near miss from lane ad1227-b05 (unreviewed)
