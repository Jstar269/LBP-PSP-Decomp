/* LBPMATCH module=EBOOT.BIN start=0x08a37140 end=0x08a371bc symbol=FUN_08a37140 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" void FUN_08a37140(int *state, void *, bool on, int event)
{
    switch (event) {
    case 1:
        *state = *state == 1 ? 2 : 3;
        break;
    case 2:
        if (*state == 1 ? !on : *state == 0 && on)
            *state = 4;
        break;
    case 3:
        *state = 5;
        break;
    }
}
