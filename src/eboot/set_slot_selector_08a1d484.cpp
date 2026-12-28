/* LBPMATCH module=EBOOT.BIN start=0x08a1d484 end=0x08a1d514 symbol=FUN_08a1d484 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane astra1212-d, Codex Astra); exact match verified; names and types await human review. */

struct PackedSlot {
  unsigned packed;
  char unk_04[19];
  unsigned char selector;
  char unk_18[12];
};

struct PackedSlotTable {
  char unk_00[12];
  PackedSlot *slots;
  char unk_10[12];
  int count;
};

extern "C" unsigned FUN_08a1bea4(int field24, int field16, int field20, unsigned field0, int field8);

extern "C" void FUN_08a1d484(PackedSlotTable *table, int index, unsigned char selector)
{
  if (index < table->count) {
    table->slots[index].selector = selector;
    if (selector == 0xff)
      table->slots[index].packed = 0;
    else
      table->slots[index].packed = FUN_08a1bea4(0, 2, 3, 0, 0);
  }
}
