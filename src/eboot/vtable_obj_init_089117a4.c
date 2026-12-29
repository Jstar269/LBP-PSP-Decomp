/* LBPMATCH module=EBOOT.BIN start=0x089117a4 end=0x089117e4 symbol=FUN_089117a4 lang=c99 rodata=0x08bac1b4 */
/* Reconstruction by an AI agent from the disassembly (lane pilot-lbp12-sonnet, claude-sonnet-5-5); form worked out from the notes of its near miss; exact match verified; MATCH-PENDING matching idiom: the types of param and of the two words of the key are chosen so that the loads do not wait for the stores; names and types await human review. */
extern char DAT_08bb6178[];
struct Item_089117a4;
struct Key_089117a4 {
  struct Item_089117a4 *first;
  int second;
};
struct Object_089117a4 {
  void *vtable;
  void *param;
  struct Key_089117a4 key;
  int zero[4];
  float value;
};
void FUN_089117a4(struct Object_089117a4 *self, void *param, const struct Key_089117a4 *key)
{
  self->param = param;
  self->key.second = key->second;
  self->key.first = key->first;
  self->vtable = DAT_08bb6178;
  self->zero[0] = 0;
  self->zero[1] = 0;
  self->zero[2] = 0;
  self->zero[3] = 0;
  self->value = 2.0f;
}
// Param, first and second have three different types (here void *, another pointer, int; enum or other pointers for param and first give the same code), so the
// loads of the key do not wait for the store of param; plus this statement order (second before first, the float last).
