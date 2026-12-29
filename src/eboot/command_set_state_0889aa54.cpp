/* LBPMATCH module=EBOOT.BIN start=0x0889aa54 end=0x0889ab90 symbol=FUN_0889aa54 lang=c++ cc=gcc404xs-Os lits=pool rodata=0x08bb1758 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; run of two functions, 0x0889aa54 and 0x0889ab88; names and types await human review. MATCH-PENDING matching idiom: noinline on the setter (its neighbour jumps to it). */
enum CommandState {
    kIdle,
    kPending,
    kAborting,
    kAborted,
    kSuccess,
    kFailure
};

struct Command_0889aa54 {
    int unk_00;
    CommandState state;
    const char *name;
};

extern "C" void FUN_0889a8d0(const char *format, ...);

inline const char *stateName(CommandState state)
{
    switch (state) {
    case kIdle:
        return "kIdle";
    case kPending:
        return "kPending";
    case kAborting:
        return "kAborting";
    case kAborted:
        return "kAborted";
    case kSuccess:
        return "kSuccess";
    case kFailure:
        return "kFailure";
    default:
        return "Initial Value";
    }
}

extern "C" __attribute__((noinline)) void FUN_0889aa54(Command_0889aa54 *self, CommandState state)
{
    if (self->name)
        FUN_0889a8d0("\nCommand %s old state = %s New state %s\n", self->name, stateName(self->state), stateName(state));
    self->state = state;
}

extern "C" void FUN_0889ab88(Command_0889aa54 *self)
{
    FUN_0889aa54(self, kAborted);
}
