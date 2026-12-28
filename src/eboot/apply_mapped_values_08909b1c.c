/* LBPMATCH module=EBOOT.BIN start=0x08909b1c end=0x08909bc4 symbol=FUN_08909b1c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane astra1212-oc, Codex GPT-6); exact match verified; names and types await human review. */

struct RowSet_08909b1c {
    char unk_00[0x10];
    float **rows;
};

struct Mapping_08909b1c {
    int row;
    int columns[6];
};

struct Bindings_08909b1c {
    struct RowSet_08909b1c *target;
    struct Mapping_08909b1c *mappings;
    int count;
};

void FUN_08909b1c(float value, struct Bindings_08909b1c *bindings, int selected)
{
    float values[6];
    int i, j;
    float *out;
    for (out = values; out != values + 6; ++out)
        *out = 0.0f;
    // Requires a nonnegative selection. Six clears all six values.
    if (selected < 6)
        values[selected] = value;

    for (i = 0; i < bindings->count; ++i) {
        struct Mapping_08909b1c *map = &bindings->mappings[i];
        float *row = bindings->target->rows[map->row];
        for (j = 0; j < 6; ++j)
            row[map->columns[j]] = values[j];
    }
}
