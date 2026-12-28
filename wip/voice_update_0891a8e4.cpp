/* LBPMATCH module=EBOOT.BIN start=0x0891a8e4 end=0x0891aa1c symbol=FUN_0891a8e4 lang=c++ cc=gcc404xs-Os */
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
struct Source_0891a8e4 {
    int set;
    int which() const { return (set > 0) ? set - 1 : set; }
    char unk_04[28];
    bool playing;
    bool wanted;
    char unk_22[2];
    int type;
    char unk_28[16];
    int voice;
};
struct VoiceNode_089190cc {
    VoiceNode_089190cc *next;
    VoiceNode_089190cc *prev;
    Source_0891a8e4 *source;
};

extern "C" void FUN_0891a8e4(VoiceBank_089190cc *bank)
{
    int first = 0;
    int second = 0;
    for (VoiceNode_089190cc *n = bank->next; n != (VoiceNode_089190cc *)bank; n = n->next) {
        Source_0891a8e4 *s = n->source;
        if (!s)
            continue;
        if (s->wanted) {
            if (s->voice <= 0 || !s->playing) {
                int voice = -1;
                if (s->type == 1 && first < 2) {
                    int set = s->set;
                    if (set > 0)
                        set--;
                    voice = bank->get(set * 4 + first);
                } else if (s->type == 0 && second < 2) {
                    voice = bank->get(s->which() * 4 + second + 2);
                }
                s->voice = voice;
            }
            if (s->type == 1)
                first++;
            else
                second++;
        } else if (s->playing) {
            FUN_08916ffc(s->voice);
            s->voice = -1;
            s->playing = false;
        }
    }
}
// near miss: retail keeps branches around the decrement of the set number (ours conditional moves).
// near miss from lane ad1227-m03 (unreviewed)
