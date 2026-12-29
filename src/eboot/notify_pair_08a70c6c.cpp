/* LBPMATCH module=EBOOT.BIN start=0x08a70c6c end=0x08a70d0c symbol=FUN_08a70c6c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
struct Pair_08a70c6c {
    char pad_00[4];
    int key;
};
struct Receiver_08a70c6c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void notify(Receiver_08a70c6c *, Pair_08a70c6c *, bool, unsigned char);
};
struct Entry_08a70c6c {
    char pad_00[64];
    int key;
    char pad_44[84];
    Receiver_08a70c6c *receiver;
};

extern "C" void *FUN_0891a58c();
extern "C" void FUN_0891b124(void *, Pair_08a70c6c *, Entry_08a70c6c *, Entry_08a70c6c *,
                             Receiver_08a70c6c *, Receiver_08a70c6c *);

extern "C" void FUN_08a70c6c(Pair_08a70c6c *pair, Entry_08a70c6c *first, Entry_08a70c6c *second, unsigned char flag)
{
    Receiver_08a70c6c *a = first->receiver;
    Receiver_08a70c6c *b = second->receiver;
    a->notify(b, pair, first->key == pair->key, flag);
    FUN_0891b124(FUN_0891a58c(), pair, first, second, a, b);
}
