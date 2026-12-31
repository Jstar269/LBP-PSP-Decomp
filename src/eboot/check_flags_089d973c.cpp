/* LBPMATCH module=EBOOT.BIN start=0x089d973c end=0x089d97b0 symbol=FUN_089d973c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
extern "C" {
    extern struct FlagBitState *DAT_08bedb54;
    extern const int DAT_08bc184c[];
    extern const int DAT_08bc18d8[];
    bool FUN_0884224c(FlagBitState *, int);
}

static inline unsigned char anyMissing()
{
    const int *p = DAT_08bc184c;
    do {
        if (!FUN_0884224c(DAT_08bedb54, *p))
            return true;
        ++p;
    } while (p != DAT_08bc18d8);
    return false;
}

extern "C" unsigned char FUN_089d973c(void)
{
    if (FUN_0884224c(DAT_08bedb54, 34))
        return anyMissing();
    return false;
}
