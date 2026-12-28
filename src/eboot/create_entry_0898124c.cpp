/* LBPMATCH module=EBOOT.BIN start=0x0898124c end=0x089812cc symbol=FUN_0898124c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s2, Sonnet 5.6); exact match verified; names and types await human review. */
struct Obj_0898124c { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06();
    virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void attach(void *); };
struct Info_0898124c { char unk_00[40]; short kind; };
struct Link_0898124c { char unk_00[12]; Info_0898124c *info; };
struct Holder_0898124c { int unk_00; Link_0898124c *link; };
struct Root_0898124c { char unk_00[688]; Holder_0898124c *holder; };
extern Root_0898124c *DAT_08be85fc;
extern "C" void *FUN_08a9e838(int);
extern "C" void FUN_089d86bc(void *, int, short);
extern "C" void *FUN_08966598(int);
extern "C" void FUN_089667c0(void *);
extern "C" Obj_0898124c *FUN_0898124c()
{
    short kind = DAT_08be85fc->holder->link->info->kind;
    Obj_0898124c *obj = (Obj_0898124c *)FUN_08a9e838(284);
    FUN_089d86bc(obj, 1, kind);
    obj->attach(FUN_08966598(0));
    FUN_089667c0(obj);
    return obj;
}
