/* LBPMATCH module=EBOOT.BIN start=0x088a122c end=0x088a1380 symbol=FUN_088a122c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* What a machine tells the others about itself. */
struct Status_088a122c {
    int unk_00;
    int unk_04;
    char unk_08[12];
    int unk_14;
    int unk_18;
    char unk_1c[24];
    unsigned address_hash;      /* 0x088a1170 hashes the text of the machine's address into it */
    char unk_38[248];
};

struct Entry_088a122c : Status_088a122c {
    char data[188];
};

struct EntryList_088a122c {
    Entry_088a122c *entries;
    int count;
};

extern int DAT_08bee3b4;
extern "C" {
    EntryList_088a122c *FUN_0889c000();
    void FUN_08aee0ec(Status_088a122c *status, int);
    void FUN_0889be7c(void *command, int index, const char *data, int);
    void FUN_0889ab90(void *command);   /* sets the state kFailure */
    void FUN_0889ab98(void *command);   /* sets the state kSuccess */
}

/* Picks an entry of our kind: one whose word at +20 is 1, or else the one with the lowest hash when that is below our own
   or its word at +4 is above ours. */
extern "C" void FUN_088a122c(void *command)
{
    Status_088a122c own;
    EntryList_088a122c *list = FUN_0889c000();
    FUN_08aee0ec(&own, 0);
    if (own.unk_04 >= 2) {
        FUN_0889be7c(command, 0xffff, 0, 0);
        FUN_0889ab90(command);
        return;
    }
    if (list->count == 0)
        return;
    int lowest = -1;
    unsigned lowest_hash = 0;
    for (int i = 0; i < list->count; i++) {
        if (list->entries[i].unk_18 == DAT_08bee3b4) {
            if (list->entries[i].unk_14 == 1) {
                FUN_0889be7c(command, i, list->entries[i].data, 0);
                FUN_0889ab98(command);
                return;
            }
            if (lowest_hash == 0 || list->entries[i].address_hash < lowest_hash) {
                lowest_hash = list->entries[i].address_hash;
                lowest = i;
            }
        }
    }
    if (lowest != -1 && (lowest_hash < own.address_hash || own.unk_04 < list->entries[lowest].unk_04)) {
        FUN_0889be7c(command, lowest, list->entries[lowest].data, 0);
        FUN_0889ab98(command);
    }
}
