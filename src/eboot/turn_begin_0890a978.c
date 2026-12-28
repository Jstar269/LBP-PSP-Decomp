/* LBPMATCH module=EBOOT.BIN start=0x0890a978 end=0x0890aa88 symbol=FUN_0890a978 lang=c99 cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct TurnSession { char pad[25060]; unsigned char flags; };
struct TurnState { char pad[8]; unsigned char busy; char pad9[3]; float direction, from, to, now; char pad28[28]; unsigned char reversed; };
extern struct TurnSession *DAT_08bf7304;
extern const float DAT_08bdb5e8;
void FUN_08a50fbc(void);
int FUN_0890a62c(struct TurnSession *s);
float FUN_08912ab0(struct TurnState *t, int side, float sign);
void FUN_08912ebc(struct TurnState *t, int side);

void FUN_0890a978(struct TurnState *t)
{
    struct TurnSession *s;
    int side;
    if (t->reversed || t->busy)
        return;
    FUN_08a50fbc();
    s = DAT_08bf7304;
    side = FUN_0890a62c(s);
    t->to = t->now = t->from = FUN_08912ab0(t, side, 1.0f);
    if (side == 3 && !(s->flags & 4)) {
        FUN_08912ebc(t, 1);
        side = FUN_0890a62c(s);
        t->to = FUN_08912ab0(t, 1, 1.0f);
    }
    if (side == 1 && !(s->flags & 1)) {
        t->to = FUN_08912ab0(t, 1, -1.0f);
        t->reversed = 1;
    }
    t->direction = DAT_08bdb5e8;
}
