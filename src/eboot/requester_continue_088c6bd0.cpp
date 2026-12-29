/* LBPMATCH module=EBOOT.BIN start=0x088c6bd0 end=0x088c6c74 symbol=FUN_088c6bd0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Requester_088c6bd0 {
    char unk_00[96];
    int state;
    char unk_64[40];
    unsigned flags;
};
extern "C" {
    void FUN_088c60ec(Requester_088c6bd0 *);
    void FUN_088c6b30(Requester_088c6bd0 *);
    void FUN_088c6630(Requester_088c6bd0 *);
}

extern "C" void FUN_088c6bd0(Requester_088c6bd0 *self)
{
    if (!(self->flags & 2))
        return;
    if (self->flags & 4) {
        if (self->flags & 0x20) {
            FUN_088c60ec(self);
            self->state = 47;
            return;
        }
        if (self->flags & 0x40) {
            self->state = 50;
            FUN_088c60ec(self);
            FUN_088c6b30(self);
            return;
        }
    } else if (!(self->flags & 8) && !(self->flags & 0x10)) {
        return;
    }
    FUN_088c6630(self);
}
