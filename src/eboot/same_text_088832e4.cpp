/* LBPMATCH module=EBOOT.BIN start=0x088832e4 end=0x08883308 symbol=FUN_088832e4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
extern char DAT_08bedfe0[];
extern "C" int strcmp(const char *, const char *);

extern "C" bool FUN_088832e4(const char *text)
{
    return strcmp(text, DAT_08bedfe0) == 0;
}
