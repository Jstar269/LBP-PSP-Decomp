/* LBPMATCH module=EBOOT.BIN start=0x08a85df4 end=0x08a85e68 symbol=FUN_08a85df4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224p1, Gemini 4 Neon, high); exact match verified; names and types await human review. */

struct Pool_08a85df4 {
    char *begin;
    char *end;
    int capacity;
};

extern "C" Pool_08a85df4 *DAT_08bdc188;
extern "C" void FUN_08a232a4(bool on);
extern "C" void FUN_08a6affc(void *obj);

extern "C" void FUN_08a85df4(void *obj)
{
    Pool_08a85df4 *pool = DAT_08bdc188;
    int capacity = pool->capacity;
    int used = 0;
    if (pool->end != 0) {
        used = pool->end - pool->begin;
    }
    if (capacity - used > 0x6000) {
        FUN_08a232a4(true);
        FUN_08a6affc(obj);
        FUN_08a232a4(false);
    }
}
