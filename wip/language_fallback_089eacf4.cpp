/* LBPMATCH module=EBOOT.BIN start=0x089eacf4 end=0x089ead84 symbol=FUN_089eacf4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Texts_089eacf4 { char unk_00[668]; int language; bool changed;
  void set(int l) { if (language != l) { changed = true; language = l; } } };
extern "C" int DAT_08bee57c[];
extern "C" Texts_089eacf4 *DAT_08be85fc;
extern "C" int FUN_08970e10(void);
inline bool offered(int language)
{
    int i = 0;
    while (DAT_08bee57c[i] != 17) {
        if (DAT_08bee57c[i] == language) return true;
        ++i;
    }
    return false;
}
extern "C" void FUN_089eacf4(void)
{
    if (!offered(DAT_08be85fc->language)) {
        int language = FUN_08970e10();
        DAT_08be85fc->set(language);
    }
}
// 9 words differ, registers only: retail has the value in v1, the table in a0, the current language in a2, the loop value in a1.
// Tried without change: 13 loop forms of the search, enum/int/const table, accessor for the table pointer, Os/O2/O3 and the other compilers.
// near miss from lane ad1229-p20 (unreviewed)
