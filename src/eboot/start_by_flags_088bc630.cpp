/* LBPMATCH module=EBOOT.BIN start=0x088bc630 end=0x088bc6d8 symbol=FUN_088bc630 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Starter_088bc630 {
    char unk_00[88];
    unsigned char flags;
    int kind;
};
extern "C" {
    void FUN_088bbab8(Starter_088bc630 *);
    void FUN_088bbf6c(Starter_088bc630 *);
    void FUN_088bc478(Starter_088bc630 *, int mode);
}

extern "C" void FUN_088bc630(Starter_088bc630 *self)
{
    if (!(self->flags & 1))
        return;
    if (self->flags & 2) {
        if (self->kind == 1) {
            FUN_088bbab8(self);
            FUN_088bc478(self, 12);
            return;
        }
        if (self->kind == 2) {
            FUN_088bbab8(self);
            FUN_088bc478(self, 14);
            return;
        }
    } else if (!(self->flags & 4) && !(self->flags & 8)) {
        return;
    }
    FUN_088bbf6c(self);
}
