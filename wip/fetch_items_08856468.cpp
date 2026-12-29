/* LBPMATCH module=EBOOT.BIN start=0x08856468 end=0x088565c4 symbol=FUN_08856468 lang=c++ cc=gcc404xs-Os rodata=0x08baf1d8 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/posted_message.h"

extern "C" void *DAT_08bedba4;
extern "C" void FUN_08878ab8(void *id, char *out);
extern "C" char *FUN_08887624();
extern "C" int FUN_08ba0868(char *dst, int size, const char *fmt, ...);
extern "C" void FUN_0885d244(void *req, const char *url);
extern "C" void FUN_0887c328(void *mgr, void *req);
extern "C" void FUN_0885cacc(PostedRef **out, void *req);
extern "C" void FUN_08855c38(void *self, void *data, int key);
extern "C" void *FUN_08b898a0(void *node);

struct Node_08856468 {
    char unk_00[16];
    int key;
    int unk_14;
    void *id;
};

struct Req_08856468 {
    int unk_00;
    int status;
};

struct Ref_08856468 {
    PostedRef *p;
    ~Ref_08856468() { releaseMessage(p); }
};

struct Tree_08856468 {
    char unk_00[4];
    char header[8];
    Node_08856468 *begin;
};

struct Base_08856468 {
    char unk_00[8];
    unsigned char stopped;
};

struct Owner_08856468 {
    char unk_00[12];
    Base_08856468 base;
    char unk_15[200 - 21];
    int state;
    char unk_cc[212 - 204];
    Req_08856468 req;
    char unk_dc[628 - 220];
    Tree_08856468 tree;
};

extern "C" void FUN_08856468(Owner_08856468 *self)
{
    Tree_08856468 *tree = &self->tree;
    for (Node_08856468 *it = tree->begin; it != reinterpret_cast<Node_08856468 *>(tree->header) && !self->base.stopped; it = static_cast<Node_08856468 *>(FUN_08b898a0(it))) {
        char hash[41];
        char url[256];
        FUN_08878ab8(it->id, hash);
        FUN_08ba0868(url, 256, "%s/r/%s", FUN_08887624(), hash);
        FUN_0885d244(&self->req, url);
        FUN_0887c328(DAT_08bedba4, &self->req);
        int key = it->key;
        if (self->req.status == 6) {
            Ref_08856468 r;
            FUN_0885cacc(&r.p, &self->req);
            FUN_08855c38(self, reinterpret_cast<char *>(r.p) + 48, key);
        } else {
            self->state = 4;
            return;
        }
    }
    self->state = 2;
}
// NEAR 58 instrs (86/87 words): retail places FUN_08878ab8..0887c328 after loop-entry test and FUN_0885cacc..release at top; ruled out Base substruct, Tree local, swapped status==6 check.
// near miss from lane ad1227-m07 (unreviewed)
