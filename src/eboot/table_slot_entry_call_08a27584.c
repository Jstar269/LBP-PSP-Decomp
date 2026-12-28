/* LBPMATCH module=EBOOT.BIN start=0x08a27584 end=0x08a275b8 symbol=FUN_08a27584 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane pilot-lbp12-sonnet, claude-sonnet-5-5); exact match verified; names and types await human review. */
struct Entry_08a27218 { char bytes[176]; };
struct Slot_08a27218 { float v[8]; };
struct Table_08a27584 {
  struct Entry_08a27218 entries[9];
  struct Slot_08a27218 slots[];
};
void FUN_08a27218(void *out, float *slot, struct Entry_08a27218 *entry);
void FUN_08a27584(struct Table_08a27584 *self, void *out, int entry_index, int slot_index)
{
  FUN_08a27218(out, self->slots[slot_index].v, &self->entries[entry_index]);
}
