/* LBPMATCH module=EBOOT.BIN start=0x08851938 end=0x08851c18 symbol=FUN_08851938 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/tinyxml.h"
#include "lbp/object_pool.h"
#include "lbp/request_handle.h"

inline void *operator new(unsigned, void *p) throw() { return p; }
extern "C" void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

struct SlotInfo_08851938 {
    void (**vt)(SlotInfo_08851938 *);
    int refs;
    char unk_08[24];
    char data[68];
    SlotInfo_08851938();
};
extern "C" void FUN_0884d590(SlotInfo_08851938 *);
inline SlotInfo_08851938::SlotInfo_08851938() { FUN_0884d590(this); }

struct SlotHandle_08851938 {
    SlotInfo_08851938 *p;
    SlotHandle_08851938() {}
    ~SlotHandle_08851938() {
        SlotInfo_08851938 *q = p;
        if (q) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --q->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!n) q->vt[2](q);
        }
    }
};
struct Status_08851938 {
    int kind;
    int code;
};
struct Ctx_08851938 {
    char unk_00[12];
    void *target;
    int key;
    unsigned id;
};
extern char DAT_08baf008[];
extern char DAT_08baf010[];
extern void *DAT_08bedc38;
extern ObjectPool<SlotInfo_08851938> DAT_08bedbe0;
extern "C" char *FUN_08875f58(PostedRef *, unsigned *);
extern "C" TiXmlNode *FUN_08844188(TiXmlNode *, const char *);
extern "C" TiXmlNode *FUN_0884364c(TiXmlNode *);
extern "C" TiXmlNode *FUN_088436b0(TiXmlNode *);
extern "C" const char *FUN_08843570(TiXmlNode *);
extern "C" unsigned FUN_088884a4(const char *);
extern "C" void FUN_0888d4d4(TiXmlNode *, SlotInfo_08851938 *);
extern "C" SlotHandle_08851938 FUN_088871c4(void *, int *, SlotHandle_08851938 *, int, int);
extern "C" void FUN_08851894(void *, char *, unsigned);
extern "C" void FUN_08885a8c(void *, int *, int);

inline SlotInfo_08851938 *alloc_slot_info()
{
    SlotInfo_08851938 *o;
    if (DAT_08bedbe0.top < DAT_08bedbe0.cap) {
        o = new (DAT_08bedbe0.stack[DAT_08bedbe0.top++]) SlotInfo_08851938;
    } else {
        DAT_08bedbe0.heap_count++;
        o = new (16, 0, 0) SlotInfo_08851938;
    }
    return o;
}

extern "C" bool FUN_08851938(Status_08851938 *status, RequestHandle *req, Ctx_08851938 *ctx)
{
    void *target = ctx->target;
    bool ok = false;
    bool retry = false;
    if (status->kind == 0) {
        bool miss = true;
        unsigned size = 0;
        char *data = FUN_08875f58(req->p, &size);
        TiXmlDocument doc;
        doc.Parse(data, 0, TIXML_ENCODING_UTF8);
        TiXmlNode *slot = FUN_08844188(&doc, DAT_08baf008);
        if (slot) {
            for (TiXmlNode *it = FUN_0884364c(slot); it; it = FUN_088436b0(it)) {
                if (strcmp(it->Value(), DAT_08baf010) == 0) {
                    if (FUN_088884a4(FUN_08843570(it)) == ctx->id) {
                        SlotHandle_08851938 info;
                        FUN_08ad3088(&DAT_08bef8f4);
                        FUN_08ad3088(&DAT_08bef8f4);
                        SlotInfo_08851938 *o = alloc_slot_info();
                        FUN_08ad2810(&DAT_08bef8f4);
                        info.p = o;
                        FUN_08ad2810(&DAT_08bef8f4);
                        FUN_0888d4d4(slot, info.p);
                        FUN_088871c4(DAT_08bedc38, &ctx->key, &info, 1, 0);
                        FUN_08851894(target, info.p->data, ctx->id);
                        miss = false;
                        break;
                    }
                }
            }
        }
        ok = true;
        retry = miss;
    } else if (status->kind == 2 && status->code == 404) { ok = true; retry = true; } else { retry = true; }
    if (retry)
        FUN_08885a8c(DAT_08bedc38, &ctx->key, 1);
    return ok;
}
// NEAR 5 (185/184 words, 5 instrs differ): +0xb0 bne v0,v1 vs v1,v0; +0x29c bne/j vs beq v1,404 delay slot. Note: status->code == 404 is required by beq delay slot. Ruled out: operand order, bool/int ok, retry flag, else-if shapes.
// near miss from lane ad1227-b12 (unreviewed)
