/* LBPMATCH module=EBOOT.BIN start=0x0887be18 end=0x0887bea8 symbol=http_template_create lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity), in the form that fits the notes of wip/http_template_create_0887be18.c; not compared with the retail code yet; names and types await human review. */

extern char DAT_08bb0870[];

extern void FUN_0887bdc8(void);
extern void FUN_0887bdd0(void);
extern void FUN_0887bde8(void);
extern void FUN_08baa4e4(void (*)(void), void (*)(void), void (*)(void));
extern int FUN_08baa48c(char *, int, int);
extern int FUN_08baa474(int, int);
extern int FUN_08baa484(int, int);
extern int FUN_08baa434(int, int);
extern int FUN_08baa42c(int);

struct Obj {
    unsigned char pad[448];
    unsigned char flag;
    unsigned char pad2[3];
    int tmpl;
};

void http_template_create(struct Obj *self)
{
    FUN_08baa4e4(FUN_0887bdc8, FUN_0887bdd0, FUN_0887bde8);
    self->tmpl = FUN_08baa48c(DAT_08bb0870, 1, 1);
    FUN_08baa474(self->tmpl, 30000000);
    FUN_08baa484(self->tmpl, 30000000);
    FUN_08baa434(self->tmpl, 30000000);
    FUN_08baa42c(self->tmpl);
    self->flag = 0;
}

// The three setters return int (they are sceHttp calls whose status is not used): a call that returns a value lets the load or store of tmpl stay in its delay slot.
// Target: the old near miss with the two delay slots the notes name; 5 words differ as noted.
