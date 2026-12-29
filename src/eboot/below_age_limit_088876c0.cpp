/* LBPMATCH module=EBOOT.BIN start=0x088876c0 end=0x08887834 symbol=FUN_088876c0 lang=c++ cc=gcc404xs-Os rodata=0x08bb0d78 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/np_session_0888a644.h"

extern "C" int FUN_089eaa7c(Rd4dGlobals *);

/* Whether the age reaches the one that the region's table gives for the rating code. */
extern "C" bool FUN_088876c0(int age)
{
    int rating = FUN_089eaa7c(FUN_089ecaa8());
    switch (FUN_089ecaa8()->region) {
    case 0:
        switch (rating) {
        case 0: case 1: return true;
        case 2: return age >= 3;
        case 3: case 4: return age >= 7;
        case 5: case 6: return age >= 12;
        case 7: case 8: return age >= 16;
        case 9: case 10: case 11: return age >= 18;
        }
        break;
    case 1:
        switch (rating) {
        case 0: case 1: return true;
        case 2: return age >= 3;
        case 3: return age >= 6;
        case 4: return age >= 10;
        case 5: case 6: case 7: case 8: return age >= 13;
        case 9: return age >= 17;
        case 10: case 11: return age >= 18;
        }
        break;
    case 2:
        switch (rating) {
        case 0: case 1: case 2: case 3: case 4: return true;
        case 5: case 6: return age >= 12;
        case 7: return age >= 15;
        case 8: return age >= 17;
        case 9: case 10: case 11: return age >= 18;
        }
        break;
    case 3:
        switch (rating) {
        case 0: case 1: case 2: case 3: case 4: return true;
        case 5: case 6: return age >= 12;
        case 7: case 8: return age >= 15;
        case 9: case 10: case 11: return age >= 19;
        }
        break;
    }
    return false;
}
