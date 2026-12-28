/* LBPMATCH module=EBOOT.BIN start=0x08b9b4b8 end=0x08b9b544 symbol=FUN_08b9b4b8 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/lane13a_08b8d018.c; exact match verified; names and types await human review. */
struct Bases_08b9b4b8 { unsigned unk_00, text, data; };
extern void FUN_08b9ca68(void) __attribute__((noreturn));

unsigned FUN_08b9b4b8(unsigned char encoding, const struct Bases_08b9b4b8 *bases)
{
    if (encoding == 255)
        return 0;
    switch (encoding & 0x70) {
    case 0: case 0x10: case 0x50: return 0;
    case 0x20: return bases->text;
    case 0x30: return bases->data;
    default: FUN_08b9ca68();
    }
}
