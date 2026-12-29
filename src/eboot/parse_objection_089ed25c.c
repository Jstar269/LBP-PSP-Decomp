/* LBPMATCH module=EBOOT.BIN start=0x089ed25c end=0x089ed308 symbol=FUN_089ed25c lang=c99 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: the number is declared unsigned and read as int, which makes it load before the type is stored. */
struct Objection_089ed25c {
    int objection;
    float marquee[4];
    int type, level;
    char owner[17];
    char rootLevel[17];
};
extern int FUN_08ba0984(const char *, const char *, ...);
extern int strcmp(const char *, const char *);
extern char *FUN_08ba10e8(char *, const char *, unsigned);

static inline void setObjection(struct Objection_089ed25c *out, const int *objection)
{
    int value = *objection;
    out->type = 1;
    out->objection = value;
}

void FUN_089ed25c(const char *text, const char *defaultOwner, struct Objection_089ed25c *out)
{
    int type;
    unsigned objection;
    FUN_08ba0984(text, "objection:%d\nmarqee:%f:%f:%f:%f\nltype:%d\nlid:%d\nowner:%s\nrootlev:%s\n", &objection,
           &out->marquee[0], &out->marquee[1], &out->marquee[2], &out->marquee[3], &type, &out->level, out->owner,
           out->rootLevel);
    if (strcmp(out->owner, "*void*") == 0) {
        FUN_08ba10e8(out->owner, defaultOwner, 17);
        out->owner[16] = 0;
    }
    setObjection(out, (const int *)&objection);
}
