/* LBPMATCH module=EBOOT.BIN start=0x08a08e64 end=0x08a08e80 symbol=FUN_08a08e64 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lbp-bulk-20261202, Claude Sonnet 5.5): copies the three words at +4 from its argument; exact match verified; names and types await human review. */
struct Vec3_08a08e64 {
    int x;
    int y;
    int z;
};
struct Obj_08a08e64 {
    int unk_0;
    Vec3_08a08e64 v;
};
extern "C" void FUN_08a08e64(Obj_08a08e64 *self, Obj_08a08e64 *src)
{
    self->v = src->v;
}
