/* LBPMATCH module=EBOOT.BIN start=0x088ec810 end=0x088ec854 symbol=FUN_088ec810 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/holder_delete_089ea650.cpp; exact match verified; names and types await human review. */
struct Member_088ec810 {
    int value;
};
struct Holder_088ec810 {
    void *const *vtable;
    char pad[0x10];
    Member_088ec810 member; /* +0x14 */
};

extern "C" void *const DAT_08bb4cc8[];
extern "C" void *const DAT_08babc90[];
extern "C" void FUN_088cc71c(Member_088ec810 *member);
extern "C" void FUN_08a9e0cc(void *p);

extern "C" void FUN_088ec810(Holder_088ec810 *holder)
{
    holder->vtable = DAT_08bb4cc8;
    FUN_088cc71c(&holder->member);
    holder->vtable = DAT_08babc90;
    FUN_08a9e0cc(holder);
}
