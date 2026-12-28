/* LBPMATCH module=EBOOT.BIN start=0x0883b034 end=0x0883b0a0 symbol=FUN_0883b034 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224p1, Gemini 4 Neon, high); exact match verified; names and types await human review. */

struct KeyPair_0883b034 {
    int unk_00;
    int unk_04;
};

struct Inner_0883b034 {
    char pad_00[0x10];
    KeyPair_0883b034 key;
};

struct Holder_0883b034 {
    Inner_0883b034 *inner;
};

struct Target_0883b034 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(void *arg);
};

struct MapNode_0883b034 {
    char pad_00[0x14];
    Target_0883b034 *target;
};

struct Ctx_0883b034 {
    char pad_00[0xa4];
    int map;
};

extern "C" unsigned FUN_08a9d790(KeyPair_0883b034 *pair);
extern "C" MapNode_0883b034 *FUN_08839b94(int *map, unsigned *key);

extern "C" void FUN_0883b034(Holder_0883b034 *holder, void *arg, Ctx_0883b034 *ctx)
{
    unsigned id;
    KeyPair_0883b034 pair = holder->inner->key;
    id = FUN_08a9d790(&pair);
    MapNode_0883b034 *node = FUN_08839b94(&ctx->map, &id);
    node->target->v5(arg);
}
