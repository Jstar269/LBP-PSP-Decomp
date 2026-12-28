/* LBPMATCH module=EBOOT.BIN start=0x08888428 end=0x088884a4 symbol=FUN_08888428 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wa, GPT-6.3 Astra), after src/eboot/build_string_08a9c53c.c; exact match verified; names and types await human review. */
extern char *FUN_08ba24cc(char *, const char *);
int FUN_08888428(char *text, const char *delimiters, char **out, int limit)
{
    int count = 0;
    char *word = FUN_08ba24cc(text, delimiters);
    while (word && count < limit) {
        out[count] = word;
        word = FUN_08ba24cc(0, delimiters);
        ++count;
    }
    return count;
}
