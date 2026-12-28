/* LBPMATCH module=EBOOT.BIN start=0x088ede88 end=0x088edfe8 symbol=FUN_088ede88 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ub, Gemini 4 Neon, revised by Codex), after src/eboot/setup_item_088edab8.c; exact match verified; names and types await human review. */

struct UiSystem_088ede88 {
    char pad_00[0x8c];
    unsigned char flag_8c;
};

struct PageData_088ede88 {
    char pad_00[0x30];
    void **items_30;
    short count_34;
};

struct Page_088ede88 {
    char pad_00[0x14];
    struct PageData_088ede88 *data_14;
};

struct Msg1_088ede88 {
    int w0;
    int w1;
};

struct Msg2_088ede88 {
    int w0;
    int w1;
    int inner_08;
    int inner_0c;
};

struct Obj_088ede88 {
    char pad_00[0x288];
    int state_288;
};

extern struct UiSystem_088ede88 *DAT_08bf03b8;
extern void *DAT_08be85f8;
extern void *DAT_08be85fc;
extern const char DAT_08bb4318[];

extern void FUN_08aee1bc(int *, char *);
extern int FUN_0896f7d0(struct UiSystem_088ede88 *);
extern void FUN_08970494(struct UiSystem_088ede88 *, int, int);
extern void FUN_08968924(void *, int);
extern void *FUN_0896f06c(struct UiSystem_088ede88 *);
extern struct Page_088ede88 *FUN_08974aa4(void *, int);
extern void FUN_088399bc(unsigned short *, int, const char *, char *);
extern void FUN_0897265c(struct Msg1_088ede88 *, void *, int, int, unsigned short **);
extern void FUN_089762a0(struct Msg2_088ede88 *, struct Msg1_088ede88 *);
extern void FUN_089d1dfc(void *, struct Msg2_088ede88 *, int);
extern void FUN_088cc71c(void *);
extern void FUN_089d299c(void *, int, int, int);
extern void FUN_088edab8(struct Obj_088ede88 *);

void FUN_088ede88(struct Obj_088ede88 *self, int code)
{
    int arg_val;
    unsigned short *buf_ptr;
    struct Msg1_088ede88 msg1;
    struct Msg2_088ede88 msg2;
    unsigned short buf[32];
    char tmp_str[304];
    void *screen;
    struct Page_088ede88 *page;
    struct PageData_088ede88 *pd;
    void *widget;

    arg_val = code;
    FUN_08aee1bc(&arg_val, tmp_str);
    if (FUN_0896f7d0(DAT_08bf03b8) != 74) {
        FUN_08970494(DAT_08bf03b8, 1, 74);
        FUN_08968924(DAT_08be85f8, 1);
        DAT_08bf03b8->flag_8c = 0;
    }
    screen = FUN_0896f06c(DAT_08bf03b8);
    page = FUN_08974aa4(screen, 78);
    pd = page->data_14;
    widget = pd->items_30[9 - pd->count_34];
    FUN_088399bc(buf, 32, DAT_08bb4318, tmp_str);
    buf_ptr = buf;
    FUN_0897265c(&msg1, DAT_08be85fc, 859, 1, &buf_ptr);
    FUN_089762a0(&msg2, &msg1);
    FUN_089d1dfc(widget, &msg2, 0);
    FUN_088cc71c(&msg2.inner_08);
    FUN_088cc71c(&msg1);
    FUN_089d299c(widget, 160, 0, 0);
    FUN_088edab8(self);
    self->state_288 = 4;
}
