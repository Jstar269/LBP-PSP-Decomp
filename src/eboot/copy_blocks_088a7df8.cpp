/* LBPMATCH module=EBOOT.BIN start=0x088a7df8 end=0x088a7e7c symbol=FUN_088a7df8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wa, GPT-6.3 Astra), after src/eboot/copy_transform_08b50914.cpp; exact match verified; names and types await human review. */
struct Block_088a7df8 { unsigned words[16]; };
extern const Block_088a7df8 DAT_08bdb24c, DAT_08bdb20c;
extern "C" int FUN_088a7df8(Block_088a7df8 *first, Block_088a7df8 *second)
{
    *first = DAT_08bdb24c;
    *second = DAT_08bdb20c;
    return 0;
}
