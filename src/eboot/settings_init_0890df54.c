/* LBPMATCH module=EBOOT.BIN start=0x0890df54 end=0x0890dfe8 symbol=FUN_0890df54 lang=c99 cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct ScreenSettings {
    float a, b, c, d; int e; float f; int g; char h, i; char pad30[2];
    int j[5]; int k, l, m; char n; char pad65[3]; int o, p; char q; char pad77[3]; int r; char s; char pad85[3]; int t; char u;
};

void FUN_0890df54(struct ScreenSettings *s)
{
    s->c = 1.5f;
    s->a = 0.08f;
    s->e = 0;
    s->d = 0.03f;
    s->g = 0;
    s->f = 0.2f;
    s->h = 0;
    s->b = 1.0f;
    s->i = 0;
    s->j[0] = 0; s->j[1] = 0; s->j[2] = 0; s->j[3] = 0; s->j[4] = 0;
    s->k = -1;
    s->n = 0;
    s->o = 0;
    s->p = -1;
    s->q = 0;
    s->r = 0;
    s->s = 0;
    s->t = 0;
    s->u = 0;
    s->l = -1;
    s->m = -1;
}
