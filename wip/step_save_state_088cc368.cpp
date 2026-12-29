/* LBPMATCH module=EBOOT.BIN start=0x088cc368 end=0x088cc464 symbol=FUN_088cc368 lang=c++ rodata=0x08bb42a0 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Object_088cc368 {
    char pad_00[20];
    int state;
    int next_state;
    int unk_1c;
    int unk_20;
    unsigned flags;
};
extern bool DAT_08bee6cc;
extern bool DAT_08bee6ce;
extern "C" void FUN_088cc1e0(Object_088cc368 *);
extern "C" void FUN_088cbfe8(Object_088cc368 *);
extern "C" void FUN_088cc0f4(Object_088cc368 *, int);
extern "C" void FUN_088b2a48();
extern "C" void FUN_088cc368(Object_088cc368 *self)
{
    int next;
    switch (self->state) {
    case 0:
        FUN_088cc1e0(self);
        return;
    case 3:
        FUN_088cbfe8(self);
        return;
    case 5:
        self->next_state = 0;
        FUN_088cc0f4(self, 608);
        next = 7;
        break;
    case 6:
        self->next_state = 3;
        FUN_088cc0f4(self, 608);
        next = 7;
        break;
    case 7:
        if (!(self->flags & 0xe))
            return;
        if (!(self->flags & 2) || (self->flags & 0x10)) {
            self->state = self->next_state;
            self->unk_1c = 0;
            self->unk_20 = 0;
            return;
        }
        next = 9;
        break;
    case 8:
        DAT_08bee6ce = true;
        FUN_088b2a48();
        return;
    case 9:
        DAT_08bee6cc = true;
        DAT_08bee6ce = false;
        FUN_088b2a48();
        return;
    default:
        return;
    }
    self->state = next;
}
// 3 of 63 words: the local "next" gets $v1, retail has $v0 (li 7, li 9 and the final sw).
// Ruled out: direct stores in the arms (30 words, the tails are merged later), a setter helper, unsigned, one local for the read and the new state, other tests in case 7.
// near miss from lane ad1229-p22 (unreviewed)
