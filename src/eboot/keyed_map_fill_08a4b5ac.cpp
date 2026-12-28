/* LBPMATCH module=EBOOT.BIN start=0x08a4b5ac end=0x08a4b630 symbol=FUN_08a4b5ac lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter-settings, Claude Code); exact match verified; names and types await human review. */
struct KeyedMap {
  int unk_00;
  char header[4];   /* +4: the end() node of the tree (std::map header) */
};
struct Source;
extern "C" void *FUN_0880cc8c(KeyedMap *map, unsigned *key);          /* find: the node, or &map->header */
extern "C" unsigned *FUN_0880e8d8(KeyedMap *map, unsigned *key);      /* operator[]: the value slot */
extern "C" Source *FUN_08a50fbc();
extern "C" unsigned FUN_08a529ec(Source *src);

extern "C" void FUN_08a4b5ac(unsigned key, KeyedMap *map)
{
  if (key != 0xffffffff && map->header == FUN_0880cc8c(map, &key)) {
    unsigned v = FUN_08a529ec(FUN_08a50fbc());
    *FUN_0880e8d8(map, &key) = v;
  }
}
