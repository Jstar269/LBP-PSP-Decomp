/* LBPMATCH module=EBOOT.BIN start=0x089f6324 end=0x089f63d4 symbol=FUN_089f6324 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: the union member and the larger local structure keep the copy of the entry in memory, their second members are not known from other code. */
struct Entry_089f6324 { union { int id; void *object; }; int value; };
struct Table_089f6324 { char unk_00[40]; int count; };
extern Table_089f6324 *DAT_08beecb4;
extern "C" Entry_089f6324 *FUN_088d314c(Table_089f6324 *, unsigned char);

struct Found_089f6324 { Entry_089f6324 entry; int unk_08; };

extern "C" bool FUN_089f6324(void *, Entry_089f6324 *out, int limit)
{
    Table_089f6324 *table = DAT_08beecb4;
    if (table->count) {
        for (int i = 10; i != 0; --i) {
            Found_089f6324 found;
            found.entry = *FUN_088d314c(table, i);
            if (limit < found.entry.value) {
                *out = found.entry;
                return true;
            }
        }
    }
    return false;
}
