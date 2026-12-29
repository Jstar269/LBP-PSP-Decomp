/* LBPMATCH module=EBOOT.BIN start=0x0885c240 end=0x0885c33c symbol=FUN_0885c240 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
extern "C" char PTR_FUN_08bae388[];
extern "C" char DAT_08bedb94[];
extern "C" void FUN_08a9e0c4(void *p);
extern "C" void *FUN_08a9e838(unsigned int size);
extern "C" unsigned int strlen(const char *s);
extern "C" void FUN_0884dbdc(void *s);
extern "C" void FUN_088435b8(void *src, void *dst);
extern "C" void FUN_088736d8(void *stream, unsigned int len, const char *s);

struct StrBuf_0885c240 {
    char *p;
    ~StrBuf_0885c240()
    {
        if (p != DAT_08bedb94) {
            if (p != 0)
                FUN_08a9e0c4(p);
        }
    }
};

struct Triplet_0885c240 {
    char *vt;
    int unk_04;
    int unk_08;
    StrBuf_0885c240 s0;
    StrBuf_0885c240 s1;
    StrBuf_0885c240 s2;
    Triplet_0885c240() { FUN_0884dbdc(this); }
    ~Triplet_0885c240() { vt = PTR_FUN_08bae388; }
};

struct Stream_0885c240 {
    char unk_00[68];
    Stream_0885c240(unsigned int len, const char *s) { FUN_088736d8(this, len, s); }
};

struct Out_0885c240 {
    Stream_0885c240 *p;
};

struct Src_0885c240 {
    char unk_00[420];
    char body[4];
};

static inline Stream_0885c240 *make_stream_0885c240(const char *text)
{
    unsigned int len = strlen(text);
    Stream_0885c240 *s = reinterpret_cast<Stream_0885c240 *>(FUN_08a9e838(0x44));
    FUN_088736d8(s, len + 1, text);
    return s;
}

extern "C" Out_0885c240 *FUN_0885c240(Out_0885c240 *out, Src_0885c240 *src)
{
    Triplet_0885c240 t;
    FUN_088435b8(src->body, &t);
    out->p = make_stream_0885c240(t.s0.p + 8);
    return out;
}
// NEAR 32 instrs (59/63 words): retail reloads nullrep_ in each of 3 StrBuf dtors and orders TextStream ctor/vt store differently; ruled out gcc404xs-O2, nested if in ~StrBuf.
// near miss from lane ad1227-m07 (unreviewed)
