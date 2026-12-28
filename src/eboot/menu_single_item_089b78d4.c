/* LBPMATCH module=EBOOT.BIN start=0x089b78d4 end=0x089b7984 symbol=FUN_089b78d4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane cx1202b, Codex GPT-6); exact match verified; names and types await human review. */

struct Menu;
struct MenuContext;
struct MenuGroup;
struct MenuItem;
struct MenuPanel;
struct MenuHandle;
struct MenuObject;

extern struct MenuContext *FUN_08966598(unsigned char);
extern struct MenuGroup *FUN_089aea90(struct MenuContext *);
extern struct MenuItem *FUN_089af564(int, unsigned char, int, int, int, short);
extern void FUN_089d9260(struct MenuGroup *, struct MenuItem *);
extern struct MenuPanel *FUN_089b2430(struct Menu *, int, struct MenuGroup *, struct MenuItem **, int);
extern struct MenuObject *FUN_089b3d84(struct Menu *, struct MenuPanel *, int, int, unsigned char);
extern struct MenuHandle *FUN_08965ea0(struct MenuObject *);

struct MenuHandle *FUN_089b78d4(struct Menu *menu, int label, int item_id)
{
    enum { ItemGroup = 0x11, PanelWidth = 160, PanelHeight = 60 };
    struct MenuGroup *group = FUN_089aea90(FUN_08966598(1));
    struct MenuItem *item = FUN_089af564(ItemGroup, 1, item_id, -1, 1, 0);
    FUN_089d9260(group, item);
    struct MenuPanel *panel = FUN_089b2430(menu, label, group, 0, 0);
    return FUN_08965ea0(FUN_089b3d84(menu, panel, PanelWidth, PanelHeight, 1));
}
