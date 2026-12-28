/* LBPMATCH module=EBOOT.BIN start=0x08910840 end=0x0891096c symbol=FUN_08910840 lang=c99 cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct StageSlots { char pad[36]; int first, second; };
struct StageScene { char pad[80]; char camera[724]; int mode; char pad808[1364]; struct StageSlots slots; };
struct StageRoot { char pad[108]; struct StageScene *scene; };
struct StageStep { char pad[16]; struct StageRoot *root; int unk20; int slot; };
extern void *DAT_08bf03b8;
void FUN_0891074c(struct StageStep *s);
void FUN_0896ee30(void *p);
void FUN_08910574(struct StageSlots *s, int kind);
void *FUN_08a233a4(void);
void FUN_08a27584(void *p, char *camera, int a, int b);
void FUN_08a78564(struct StageScene *s, float step);
void *FUN_089f683c(void);
void FUN_089f6810(void *p, float step);

void FUN_08910840(struct StageStep *s)
{
    struct StageScene *scene;
    struct StageSlots *slots;
    void *p;
    FUN_0891074c(s);
    FUN_0896ee30(DAT_08bf03b8);
    scene = s->root->scene;
    s->slot = 0;
    switch (scene->mode) {
    case 2:
        slots = &scene->slots;
        FUN_08910574(slots, 6);
        s->slot = slots->first;
        p = FUN_08a233a4();
        if (p) {
            FUN_08a27584(p, scene->camera, 3, 1);
            FUN_08a27584(p, scene->camera, 1, 3);
        }
        break;
    case 1:
        slots = &scene->slots;
        FUN_08910574(slots, 7);
        s->slot = slots->second;
        break;
    case 3:
    case 4:
    case 5:
        slots = &scene->slots;
        FUN_08910574(slots, 6);
        s->slot = slots->first;
        break;
    }
    FUN_08a78564(scene, 0.01f);
    FUN_089f6810(FUN_089f683c(), 0.05f);
}
