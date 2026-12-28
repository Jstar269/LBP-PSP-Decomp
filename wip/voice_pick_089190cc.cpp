/* LBPMATCH module=EBOOT.BIN start=0x089190cc end=0x08919200 symbol=FUN_089190cc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
// A table of 61 voice handles (0x089190cc, 0x0891a8e4).
extern "C" int FUN_08916d40(int handle);
extern "C" void FUN_08916ffc(int handle);

struct VoiceNode_089190cc;

struct VoiceBank_089190cc {
    VoiceNode_089190cc *next;
    char unk_04[20];
    int handles[61];
    int get(unsigned int i) const { return (i < 61) ? handles[i] : -1; }
};
struct Desc_089190cc {
    char unk_00[68];
    int type;
};
struct Request_089190cc {
    Desc_089190cc *desc;
    int unk_04;
    int voice;
};
inline void pick_089190cc(VoiceBank_089190cc *bank, Request_089190cc *request, int i, int which, int other)
{
    if (FUN_08916d40(bank->handles[i])) {
        if (!which) {
            if (FUN_08916d40(bank->handles[other]))
                FUN_08916ffc(bank->handles[other]);
            i = other;
        } else {
            FUN_08916ffc(bank->handles[i]);
        }
    }
    request->voice = bank->get(i);
}

extern "C" void FUN_089190cc(VoiceBank_089190cc *bank, Request_089190cc *request, int a, int b)
{
    int type = request->desc->type;
    if (type == 32 && b < 2)
        pick_089190cc(bank, request, b + 58, b, 59);
    else if (type == 2 && a < 2)
        pick_089190cc(bank, request, a + 56, a, 57);
    else
        request->voice = -1;
}
// near miss: shared tails of the two branches not merged as retail does.
// near miss from lane ad1227-m03 (unreviewed)
