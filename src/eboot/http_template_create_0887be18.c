/* LBPMATCH module=EBOOT.BIN start=0x0887be18 end=0x0887bea8 symbol=http_template_create lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); form worked out from the notes of its near miss; exact match verified; names and types await human review. */

extern char DAT_08bb0870[];

extern void FUN_0887bdc8(void);
extern void FUN_0887bdd0(void);
extern void FUN_0887bde8(void);
extern void sceHttpSetMallocFunction(void (*)(void), void (*)(void), void (*)(void));
extern int sceHttpCreateTemplate(char *, int, int);
extern int sceHttpSetConnectTimeOut(int, int);
extern int sceHttpSetSendTimeOut(int, int);
extern int sceHttpSetRecvTimeOut(int, int);
extern int sceHttpDisableCookie(int);

struct Obj {
    unsigned char pad[448];
    unsigned char flag;
    unsigned char pad2[3];
    int tmpl;
};

void http_template_create(struct Obj *self)
{
    sceHttpSetMallocFunction(FUN_0887bdc8, FUN_0887bdd0, FUN_0887bde8);
    self->tmpl = sceHttpCreateTemplate(DAT_08bb0870, 1, 1);
    sceHttpSetConnectTimeOut(self->tmpl, 30000000);
    sceHttpSetSendTimeOut(self->tmpl, 30000000);
    sceHttpSetRecvTimeOut(self->tmpl, 30000000);
    sceHttpDisableCookie(self->tmpl);
    self->flag = 0;
}

// The three setters return int (they are sceHttp calls whose status is not used): a call that returns a value lets the load or store of tmpl stay in its delay slot.
