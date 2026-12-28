/* LBPMATCH module=EBOOT.BIN start=0x08a27524 end=0x08a27584 symbol=FUN_08a27524 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-physics-small, claude-sonnet-5-5); exact match verified; names and types await human review. */
struct Entry_08a27524 { char bytes[176]; };
struct EntryTable_08a27524 { struct Entry_08a27524 entries[9]; };
void FUN_08a28ec0(struct Entry_08a27524 *entry, float dt);
void FUN_08a27524(struct EntryTable_08a27524 *self, float dt)
{
  int n = 0;
  struct Entry_08a27524 *e = self->entries;
  while (n < 9) {
    n++;
    FUN_08a28ec0(e++, dt);
  }
}
