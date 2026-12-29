/* LBPMATCH module=EBOOT.BIN start=0x08889718 end=0x0888990c symbol=FUN_08889718 lang=c++ cc=gcc404xs-Os rodata=0x08bb0e7c */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
static inline bool needs_escape_08889718(char c)
{
    if ((unsigned char)(c - 32) >= 95)
        return true;
    return c == '$' || c == '&' || c == '+' || c == ',' ||
        c == '/' || c == ':' || c == ';' || c == '=' ||
        c == '?' || c == '@' || c == ' ' || c == '"' ||
        c == '<' || c == '>' || c == '#' || c == '%' ||
        c == '{' || c == '}' || c == '|' || c == '\\' ||
        c == '^' || c == '~' || c == '[' || c == ']' ||
        c == '`';
}

extern "C" bool FUN_08889718(char *dst, int dst_size, const char *src)
{
    static const char hex[] = "0123456789ABCDEF";
    int written = 0;
    while (*src != '\0' && written < dst_size - 3) {
        char c = *src;
        if (needs_escape_08889718(c)) {
            unsigned char u = (unsigned char)c;
            *dst++ = '%';
            *dst++ = hex[u >> 4];
            *dst++ = hex[u & 0xf];
            written += 3;
        } else {
            *dst++ = c;
            written++;
        }
        src++;
    }
    *dst = '\0';
    return *src == '\0';
}
// NEAR 58 words (125/125): prologue +0x0..+0x7c (all 15 constants) matches exactly; loop body swaps v1/a3 and beqz/beqzl on range/exclusion checks. Ruled out: switch, c99/c++, char vs int helper parameter, safe-first vs escape-first.
// near miss from lane ad1227-b06 (unreviewed)
