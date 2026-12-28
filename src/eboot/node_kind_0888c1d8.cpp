/* LBPMATCH module=EBOOT.BIN start=0x0888c1d8 end=0x0888c248 symbol=FUN_0888c1d8 lang=c++ cc=gcc410-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" const char *FUN_08844114(void *node, const char *name);
extern "C" int FUN_08ba0d98(const char *, const char *);

extern "C" int FUN_0888c1d8(void *node)
{
    const char *type = FUN_08844114(node, "type");
    if (type) {
        if (!FUN_08ba0d98(type, "developer"))
            return 0;
        if (!FUN_08ba0d98(type, "user"))
            return 1;
    }
    return 6;
}
