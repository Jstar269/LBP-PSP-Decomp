/* LBPMATCH module=EBOOT.BIN start=0x08a55714 end=0x08a5582c symbol=_ZN17Settings_08a55714C1ERKS_ lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Name_08a55714 {
    char text[80];

    Name_08a55714(const Name_08a55714 &other) { __builtin_memcpy(text, other.text, sizeof(text)); }
};
struct Settings_08a55714 {
    int kind;
    Name_08a55714 name;
    float unk_54, unk_58, unk_5c, unk_60, unk_64, unk_68, unk_6c;
    int unk_70;

    Settings_08a55714(const Settings_08a55714 &other);
};

Settings_08a55714::Settings_08a55714(const Settings_08a55714 &other)
    : kind(other.kind), name(other.name), unk_54(other.unk_54), unk_58(other.unk_58), unk_5c(other.unk_5c),
      unk_60(other.unk_60), unk_64(other.unk_64), unk_68(other.unk_68), unk_6c(other.unk_6c), unk_70(other.unk_70)
{
}
// near miss: 17 words, all in the float copies after the name: retail loads 84, 96, 112, 88, 92, 100, 104, 108 and stores 84, 96, 88, 112, 92, 100, 104, 108; ours loads all eight first.
// Ruled out: 142 orders of the eight assignments in the body (one move or one swap each; the best has 16 words, 11 aligned).
// near miss from lane ad1227-m20 (unreviewed)
