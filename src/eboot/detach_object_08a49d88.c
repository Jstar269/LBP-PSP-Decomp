/* LBPMATCH module=EBOOT.BIN start=0x08a49d88 end=0x08a49e54 symbol=FUN_08a49d88 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/object_list_08811d24.c; exact match verified; names and types await human review. */
struct Owner_08a49d88;
struct Ops_08a49d88 { void *slots[73]; void (*set)(struct Owner_08a49d88 *, int); };
struct Owner_08a49d88 { struct Ops_08a49d88 *ops; char pad[588]; void *item; };
extern void *FUN_08a43fe0(void);
extern int FUN_08a4413c(void *, void *);
extern void FUN_08a4402c(void *);
extern void FUN_08a440b4(void *);
extern void FUN_08a44a3c(void *, void *);
extern void FUN_08a45998(void *);
extern void FUN_08a9e0cc(void *);

void FUN_08a49d88(struct Owner_08a49d88 *self)
{
    if (self->item) {
        void *manager = FUN_08a43fe0();
        if (FUN_08a4413c(manager, self->item)) {
            void *item = self->item;
            FUN_08a4402c(item);
            FUN_08a440b4(self->item);
            FUN_08a44a3c(FUN_08a43fe0(), item);
            if (item) {
                FUN_08a45998(item);
                FUN_08a9e0cc(item);
            }
        }
    }
    self->ops->set(self, 0);
    self->item = 0;
}
