/* LBPMATCH module=EBOOT.BIN start=0x08951a88 end=0x08951fbc symbol=FUN_08951a88 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/tag_record_08951a88.h"

struct Ctx_08951a88 {
    int world;
};

/* The first two names may already have been resolved to hashes. */
union PartKey_08951a88 {
    const char *name;
    unsigned hash;
};

struct PartKeys_08951a88 {
    union PartKey_08951a88 first, second;
};

struct Bolt_08951a88 { struct PartKeys_08951a88 keys; char pad_08[16]; };
struct Sblt_08951a88 { struct PartKeys_08951a88 keys; char pad_08[20]; };
struct Mblt_08951a88 { struct PartKeys_08951a88 keys; char pad_08[24]; };
struct Strn_08951a88 { struct PartKeys_08951a88 keys; char pad_08[52]; };
struct Rod_08951a88 { struct PartKeys_08951a88 keys; char pad_08[56]; };
struct Elastic_08951a88 { struct PartKeys_08951a88 keys; char pad_08[56]; };
struct Sprn_08951a88 { struct PartKeys_08951a88 keys; char pad_08[60]; };
struct Wblt_08951a88 { struct PartKeys_08951a88 keys; char pad_08[64]; };
struct Wnch_08951a88 { struct PartKeys_08951a88 keys; char pad_08[100]; };
struct Pstn_08951a88 { struct PartKeys_08951a88 keys; char pad_08[104]; };

extern void FUN_089519c4(struct PartKeys_08951a88 *keys);
extern void *_Znwj(unsigned int size);
extern void FUN_08a38ef4(void *obj, int world, struct Bolt_08951a88 *data, int kind);
extern void FUN_08a6c088(void *obj, int world, struct Mblt_08951a88 *data, int kind);
extern void FUN_08a92484(void *obj, int world, struct Wblt_08951a88 *data, int kind);
extern void FUN_08a88d58(void *obj, int world, struct Sblt_08951a88 *data, int kind);
extern void FUN_08a8da50(void *obj, int world, struct Strn_08951a88 *data, int kind);
extern void FUN_08a8248c(void *obj, int world, struct Rod_08951a88 *data, int kind);
extern void FUN_08a4ae64(void *obj, int world, struct Elastic_08951a88 *data, int kind);
extern void FUN_08a885f4(void *obj, int world, struct Sprn_08951a88 *data, int kind);
extern void FUN_08a917bc(void *obj, int world, struct Wnch_08951a88 *data, int kind);
extern void FUN_08a77578(void *obj, int world, struct Pstn_08951a88 *data, int kind);

void *FUN_08951a88(struct Ctx_08951a88 *ctx, const struct Record_08953e94 *record, const void *data)
{
    void *result = 0;
    switch (record->tag) {
    case TAG_BOLT: {
        struct Bolt_08951a88 d = *(const struct Bolt_08951a88 *)data;
        FUN_089519c4(&d.keys);
        void *part = _Znwj(448);
        FUN_08a38ef4(part, ctx->world, &d, 2);
        result = part;
        break;
    }
    case TAG_MBLT: {
        struct Mblt_08951a88 d = *(const struct Mblt_08951a88 *)data;
        FUN_089519c4(&d.keys);
        void *part = _Znwj(464);
        FUN_08a6c088(part, ctx->world, &d, 32);
        result = part;
        break;
    }
    case TAG_WBLT: {
        struct Wblt_08951a88 d = *(const struct Wblt_08951a88 *)data;
        FUN_089519c4(&d.keys);
        void *part = _Znwj(464);
        FUN_08a92484(part, ctx->world, &d, 58);
        result = part;
        break;
    }
    case TAG_SBLT: {
        struct Sblt_08951a88 d = *(const struct Sblt_08951a88 *)data;
        FUN_089519c4(&d.keys);
        void *part = _Znwj(480);
        FUN_08a88d58(part, ctx->world, &d, 47);
        result = part;
        break;
    }
    case TAG_STRN: {
        struct Strn_08951a88 d = *(const struct Strn_08951a88 *)data;
        FUN_089519c4(&d.keys);
        void *part = _Znwj(496);
        FUN_08a8da50(part, ctx->world, &d, 52);
        result = part;
        break;
    }
    case TAG_ROD: {
        struct Rod_08951a88 d = *(const struct Rod_08951a88 *)data;
        FUN_089519c4(&d.keys);
        void *part = _Znwj(496);
        FUN_08a8248c(part, ctx->world, &d, 42);
        result = part;
        break;
    }
    case TAG_ELAS: {
        struct Elastic_08951a88 d = *(const struct Elastic_08951a88 *)data;
        FUN_089519c4(&d.keys);
        void *part = _Znwj(512);
        FUN_08a4ae64(part, ctx->world, &d, 12);
        result = part;
        break;
    }
    case TAG_SPRN: {
        struct Sprn_08951a88 d = *(const struct Sprn_08951a88 *)data;
        FUN_089519c4(&d.keys);
        void *part = _Znwj(512);
        FUN_08a885f4(part, ctx->world, &d, 46);
        result = part;
        break;
    }
    case TAG_WNCH: {
        struct Wnch_08951a88 d = *(const struct Wnch_08951a88 *)data;
        FUN_089519c4(&d.keys);
        void *part = _Znwj(512);
        FUN_08a917bc(part, ctx->world, &d, 57);
        result = part;
        break;
    }
    case TAG_PSTN: {
        struct Pstn_08951a88 d = *(const struct Pstn_08951a88 *)data;
        FUN_089519c4(&d.keys);
        void *part = _Znwj(496);
        FUN_08a77578(part, ctx->world, &d, 37);
        result = part;
        break;
    }
    }
    return result;
}
