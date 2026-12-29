/* LBPMATCH module=EBOOT.BIN start=0x0895116c end=0x08951278 symbol=FUN_0895116c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Reader_0895116c;
extern struct Reader_0895116c *FUN_08a9e838(unsigned size);
extern void FUN_08a39464(struct Reader_0895116c *, int, void *, unsigned char, int);
extern void FUN_08a8fcd4(struct Reader_0895116c *, int, void *, unsigned char, int);
extern void FUN_08a8e9d4(struct Reader_0895116c *, int, void *, unsigned char, int);
extern void FUN_08a3775c(struct Reader_0895116c *, void *, unsigned char);
extern unsigned char DAT_08bdb804;

/* Makes the reader for one of three file tags. */
struct Reader_0895116c *FUN_0895116c(const int *context, const unsigned *tag, void *source)
{
    struct Reader_0895116c *reader = 0;
    switch (*tag) {
    case 0x4e545542: /* "BUTN" */
        reader = FUN_08a9e838(256);
        FUN_08a39464(reader, *context, source, DAT_08bdb804, 6);
        break;
    case 0x20535732: /* "2WS " */
        reader = FUN_08a9e838(240);
        FUN_08a8fcd4(reader, *context, source, DAT_08bdb804, 55);
        break;
    case 0x20535733: /* "3WS " */
        reader = FUN_08a9e838(240);
        FUN_08a8e9d4(reader, *context, source, DAT_08bdb804, 53);
        break;
    }
    FUN_08a3775c(reader, source, DAT_08bdb804);
    return reader;
}
