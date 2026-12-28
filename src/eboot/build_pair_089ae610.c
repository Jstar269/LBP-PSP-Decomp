/* LBPMATCH module=EBOOT.BIN start=0x089ae610 end=0x089ae730 symbol=FUN_089ae610 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22uc, GPT-6.3 Astra), after src/eboot/build_widget_0897c264.c; exact match verified; names and types await human review. */
struct LayoutParent;
struct Widget_089ae610;
extern void *FUN_08a9e838(unsigned);
extern void FUN_0896cc58(struct LayoutParent *);
extern void FUN_0896a644(struct Widget_089ae610 *, struct Widget_089ae610 *, struct Widget_089ae610 *, int, int, int, int);
extern void FUN_0896df60(struct LayoutParent *, struct Widget_089ae610 *, int);
extern void FUN_0896dbfc(struct LayoutParent *, int, int, int);
extern void FUN_0896db58(struct LayoutParent *, int, int, int);

struct LayoutParent *FUN_089ae610(void *owner, struct Widget_089ae610 *left, struct Widget_089ae610 *right)
{
    struct LayoutParent *parent = FUN_08a9e838(104);
    FUN_0896cc58(parent);
    if (parent) {
        if (right && left) {
            struct Widget_089ae610 *pair = FUN_08a9e838(40);
            FUN_0896a644(pair, right, left, 0, 1, 6, 0);
            FUN_0896df60(parent, pair, 1);
        } else if (right) {
            FUN_0896df60(parent, right, 1);
        } else if (left) {
            FUN_0896df60(parent, left, 1);
        }
        FUN_0896dbfc(parent, 1, 3, 0);
        FUN_0896db58(parent, 1, 5, 1);
        FUN_0896db58(parent, 1, 1, 0);
        FUN_0896dbfc(parent, 1, 1, 0);
    }
    return parent;
}
