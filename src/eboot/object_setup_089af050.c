/* LBPMATCH module=EBOOT.BIN start=0x089af050 end=0x089af0f8 symbol=FUN_089af050 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pd, Gemini 4 Neon), after src/eboot/object_setup_089aef00.c; exact match verified; names and types await human review. */
struct Global_089af050 {
    char pad_00[8];
    int unk_08;
};
struct Object_089af050;
struct Ref_089af050 {
    int object;
    int count;
};
struct Text_089af050 {
    unsigned short *text;
    int length;
    struct Ref_089af050 ref;
};

extern struct Global_089af050 *DAT_08be85fc;
extern void *FUN_08a9e838(int);
extern void FUN_089d2804(struct Object_089af050 *, int, int, int);
extern unsigned short *FUN_08970dbc(struct Global_089af050 *, int);
extern void FUN_0897633c(struct Text_089af050 *, unsigned short *);
extern void FUN_089d1dfc(struct Object_089af050 *, struct Text_089af050 *, unsigned char);
extern void FUN_088cc71c(struct Ref_089af050 *);
extern void FUN_089ae730(void *, int, struct Object_089af050 *, int);

void FUN_089af050(void *destination)
{
    struct Text_089af050 text;
    int context = DAT_08be85fc->unk_08;
    struct Object_089af050 *object = FUN_08a9e838(192);
    FUN_089d2804(object, context, 1, 0);
    FUN_0897633c(&text, FUN_08970dbc(DAT_08be85fc, 808));
    FUN_089d1dfc(object, &text, 0);
    FUN_088cc71c(&text.ref);
    FUN_089ae730(destination, 0, object, 0);
}
