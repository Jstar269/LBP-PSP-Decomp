/* LBPMATCH module=EBOOT.BIN start=0x08875c24 end=0x08875c68 symbol=FUN_08875c24 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/holder_delete_089ea650.cpp; exact match verified; names and types await human review. */
struct Member_08875c24 {
    int value;
};
struct Holder_08875c24 {
    void *const *vtable;
    char pad[0x14];
    Member_08875c24 member; /* +0x18 */
};

extern "C" void *const DAT_08bb0658[];
extern "C" void *const DAT_08bb0648[];
extern "C" void FUN_08878bd0(Member_08875c24 *member);
extern "C" void FUN_0894a260(void *p);

extern "C" void FUN_08875c24(Holder_08875c24 *holder)
{
    holder->vtable = DAT_08bb0658;
    FUN_08878bd0(&holder->member);
    holder->vtable = DAT_08bb0648;
    FUN_0894a260(holder);
}
