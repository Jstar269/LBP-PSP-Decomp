/* LBPMATCH module=EBOOT.BIN start=0x0890728c end=0x0890733c symbol=FUN_0890728c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane astra1212-oc, Codex GPT-6); exact match verified; names and types await human review. */

struct Text_0890728c;
extern "C" long long FUN_08a9b8a4(Text_0890728c *, const char *);

struct Text_0890728c {
    const char *data;
    int length;

    Text_0890728c(const char *text)
    {
        long long n = FUN_08a9b8a4(this, text);
        data = text;
        length = static_cast<int>(n);
    }
};

struct Pair_0890728c {
    int first, second;
};

struct Settings_0890728c {
    char unk_00[0x10];
    Pair_0890728c pair;
    char unk_18[0x10];
    int value28;
    int value2c;
    int unk_30;
    int flag34;
};

struct Provider_0890728c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual const Text_0890728c &text();
};

struct Target_0890728c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void apply(const Pair_0890728c &, const int &, int, bool);
    char unk_04[0xa4];
    Provider_0890728c *provider;
};

struct Owner_0890728c {
    char unk_00[0x48];
    Target_0890728c *target;
};

extern "C" void FUN_08907090(Owner_0890728c *, const Text_0890728c &);

extern "C" void FUN_0890728c(const Settings_0890728c *const *source, Owner_0890728c *owner)
{
    const Settings_0890728c *settings = *source;
    Pair_0890728c pair = settings->pair;
    int value = settings->value2c;
    owner->target->apply(pair, value, settings->value28, !settings->flag34);
    FUN_08907090(owner, owner->target->provider->text().data);
}
