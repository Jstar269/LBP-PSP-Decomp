/* LBPMATCH module=EBOOT.BIN start=0x08a602c8 end=0x08a60394 symbol=FUN_08a602c8 lang=c99 cc=gcc404xs-O2 rodata=0x08bab59c */
/* Reconstruction by an AI agent from the disassembly (lane lbp-step-tree, Claude Sonnet); exact match verified; names and types await human review. */
typedef struct GateState { char pad0[0x18]; unsigned char blocked; } GateState;
typedef struct GateWorld { char pad0[0x604]; int selected; char pad1[0x641 - 0x608]; unsigned char hasSelection; } GateWorld;
typedef struct ToggleThing {
    char pad0[0x2e8];
    int id;
    unsigned char active;
} ToggleThing;

extern GateState *DAT_08be8480;
extern GateWorld *DAT_08bf7304;
extern int FUN_08a50fbc(void);
extern void FUN_08a72930(float dt, ToggleThing *self);
extern void FUN_08a36a5c(float value, ToggleThing *self, int on);

void FUN_08a602c8(float dt, ToggleThing *self)
{
    unsigned char want;
    FUN_08a72930(dt, self);
    if (DAT_08be8480 == 0 || DAT_08be8480->blocked == 0) {
        FUN_08a50fbc();
        want = 0;
        if (DAT_08bf7304->hasSelection != 0 && self->id == DAT_08bf7304->selected) {
            want = 1;
        }
        if (self->active != want) {
            self->active = want;
            if (want == 1) {
                FUN_08a36a5c(1.0f, self, 1);
            } else {
                FUN_08a36a5c(0.0f, self, 0);
            }
        }
    }
}
