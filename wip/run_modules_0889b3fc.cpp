/* LBPMATCH module=EBOOT.BIN start=0x0889b3fc end=0x0889b58c symbol=FUN_0889b3fc lang=c++ cc=gcc404xs-Os rodata=0x08bb1788 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct NetModule_0889b3fc {
    virtual void v0();
    virtual void v1();
    virtual void create();
    virtual void update();
    virtual void close();
    virtual void v5();
    virtual int needsNetwork();
    virtual void finish(bool ended);
    int state;
};
struct ModuleQueue_0889b3fc {
    NetModule_0889b3fc **begin, **end;

    unsigned size() const { return end - begin; }
    bool empty() const { return begin == end; }
    bool nothing() const { return begin == end || size() == 0; }
    NetModule_0889b3fc *front() const { return nothing() ? 0 : *begin; }
};
extern "C" {
void FUN_08aed68c(void (*)());
void FUN_0889b270();
void FUN_0889aa54(NetModule_0889b3fc *, int state);
void FUN_0889ae38(ModuleQueue_0889b3fc *, NetModule_0889b3fc *);    /* takes it off the queue */
void FUN_0889a9e0(ModuleQueue_0889b3fc *, NetModule_0889b3fc *);
}

/* One step of the module at the front of the queue. */
extern "C" void FUN_0889b3fc(ModuleQueue_0889b3fc *self)
{
    if (self->nothing())
        return;
    NetModule_0889b3fc *module = *self->begin;
    if (!module)
        return;
    switch (module->state) {
    case 0:
        if (module->needsNetwork())
            FUN_08aed68c(FUN_0889b270);
        FUN_0889aa54(module, 1);
        module->create();
        break;
    case 1:
        module->update();
        break;
    case 2:
        module->close();
        break;
    case 4:
        module->finish(true);
    case 3:
        FUN_0889aa54(module, 0);
        FUN_0889ae38(self, self->front());
        break;
    case 5:
        module->finish(false);
        FUN_0889aa54(module, 0);
        FUN_0889a9e0(self, 0);
        break;
    }
}
// near miss, NOT exact (2 words).
// Differs in 2 words: finish(true) loads its argument before the object in retail and after it here.
// Ruled out: int and unsigned char parameters, an inline wrapper.
// near miss from lane ad1227-m14 (unreviewed)
