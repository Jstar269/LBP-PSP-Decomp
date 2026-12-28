/* LBPMATCH module=EBOOT.BIN start=0x0886c86c end=0x0886c8fc symbol=FUN_0886c86c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
extern "C" int FUN_08b9e714(const void *, const void *, unsigned);

struct Digest_0886c86c {
    char unk_00[12];
    char bytes[20];
};
struct Id_0886c86c {
    int kind;
    Digest_0886c86c *digest;
    int length;
};

extern "C" bool FUN_0886c86c(const Id_0886c86c &a, const Id_0886c86c &b)
{
    if (a.length || b.length)
        return a.kind == b.kind && a.length == b.length;
    if (a.kind && b.kind && a.kind != b.kind)
        return false;
    return !FUN_08b9e714(a.digest->bytes, b.digest->bytes, 20);
}
// ours duplicates the kind test (8 aligned); tried condition forms, helpers, profiles.
// near miss from lane ad1227-s02 (unreviewed)
