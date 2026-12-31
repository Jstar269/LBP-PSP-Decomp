/* LBPMATCH module=EBOOT.BIN start=0x08909ea0 end=0x0890a1a0 symbol=FUN_08909ea0 lang=c++ cc=gcc404xs-Os lits=pool rodata=0x08bb5f20 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Six values on their way from one pose to another. */
struct Pose_08909ea0 {
    char unk_00[12];
    int kind;
    float from[6];
    float to[6];
    float time;
    float duration;

    void evaluate(float *out) const
    {
        float t = time / duration - 1.0f;
        float eased = 1.0f - t * t;
        for (int i = 0; i != 6; ++i)
            out[i] = from[i] + eased * (to[i] - from[i]);
    }
    void begin(int next)
    {
        kind = next;
        evaluate(from);
        for (int i = 0; i != 6; ++i)
            to[i] = 0;
    }
    void restart()
    {
        time = 0;
        duration = 0.75f;
    }
};
struct Push_08909ea0 {
    unsigned direction;
    int strength;
};

extern "C" void FUN_08909ea0(Pose_08909ea0 *self, const Push_08909ea0 *push)
{
    float weight;
    switch (push->strength) {
    case 0:
        weight = 0.33333334f;
        break;
    case 1:
        weight = 0.6666667f;
        break;
    case 2:
        weight = 1.0f;
        break;
    default:
        weight = 0;
        break;
    }
    switch (push->direction) {
    case 0:
        self->begin(6);
        self->restart();
        break;
    case 1:
        self->begin(3);
        self->to[3] = weight;
        self->restart();
        break;
    case 2:
        self->begin(2);
        self->to[2] = weight;
        self->restart();
        break;
    case 3:
        self->begin(0);
        self->to[0] = weight;
        self->restart();
        break;
    case 4:
        self->begin(1);
        self->to[1] = weight;
        self->restart();
        break;
    }
}
