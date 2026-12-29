/* LBPMATCH module=EBOOT.BIN start=0x088888ec end=0x08888c88 symbol=FUN_088888ec lang=c++ cc=gcc402x-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
extern "C" unsigned short FUN_088888ec(const unsigned short **cur, const unsigned short *end)
{
    if (!end || *cur + 2 < end) {
        const unsigned short *p = *cur;
        if (*p == '&') {
            unsigned short c = p[1];
            if (c == '#') {
                unsigned short ch = 0;
                if (p[2] == 'x') {
                    *cur = p + 3;
                    while (!end || *cur < end) {
                        unsigned short d = **cur;
                        if (d == 0)
                            break;
                        if ((unsigned short)(d - '0') < 10)
                            ch = (unsigned short)(ch * 16 + d - '0');
                        else if ((unsigned short)(d - 'a') < 6)
                            ch = (unsigned short)(ch * 16 + d - 'a' + 10);
                        else if ((unsigned short)(d - 'A') < 6)
                            ch = (unsigned short)(ch * 16 + d - 'A' + 10);
                        else
                            break;
                        (*cur)++;
                    }
                } else {
                    *cur = p + 2;
                    while (!end || *cur < end) {
                        unsigned short d = **cur;
                        if (d == 0)
                            break;
                        if ((unsigned short)(d - '0') >= 10)
                            break;
                        (*cur)++;
                        ch = (unsigned short)(ch * 10 + d - '0');
                    }
                }
                while (!end || *cur < end) {
                    unsigned short d = **cur;
                    if (d == 0)
                        break;
                    (*cur)++;
                    if (d == ';')
                        break;
                }
                if (end && *cur > end)
                    *cur = end;
                return ch;
            }
            if ((!end || p + 5 <= end) && c == 'a' && p[2] == 'm' && p[3] == 'p' && p[4] == ';') {
                *cur = p + 5;
                return '&';
            }
            if ((!end || p + 4 <= end) && c == 'l' && p[2] == 't' && p[3] == ';') {
                *cur = p + 4;
                return '<';
            }
            if ((!end || p + 4 <= end) && c == 'g' && p[2] == 't' && p[3] == ';') {
                *cur = p + 4;
                return '>';
            }
            if ((!end || p + 6 <= end) && c == 'a' && p[2] == 'p' && p[3] == 'o' && p[4] == 's' && p[5] == ';') {
                *cur = p + 6;
                return '\'';
            }
            if ((!end || p + 6 <= end) && c == 'q' && p[2] == 'u' && p[3] == 'o' && p[4] == 't' && p[5] == ';') {
                *cur = p + 6;
                return '"';
            }
            if ((!end || p + 6 <= end) && c == 'n' && p[2] == 'b' && p[3] == 's' && p[4] == 'p' && p[5] == ';') {
                *cur = p + 6;
                return 0xa0;
            }
        }
    }
    if (end && *cur >= end) {
        *cur = end;
        return 0;
    }
    unsigned short out = **cur;
    (*cur)++;
    return out;
}
// NEAR 238 words (238/231): hex-digit loop if-converted instead of branch-chain (beqzl). Ruled out: gcc404xs-Os, gcc410-Os (234/231), gcc402x-Os.
// near miss from lane ad1227-b06 (unreviewed)
