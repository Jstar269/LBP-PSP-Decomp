/* LBPMATCH module=EBOOT.BIN start=0x088edfe8 end=0x088ef140 symbol=FUN_088edfe8 lang=c++ lits=pool rodata=0x08bb4df8 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the weak get() of the message pointer (0x088e63b4) is only declared; its safe-bool test compares the address of that function; near miss, NOT exact; names and types await human review. */
#include "lbp/selection_pages_088db88c.h"
#include "lbp/adhoc_screen_088edca8.h"
#include "lbp/locked_message_ref.h"

struct Obj_08962884 {
    int unk_00;
    unsigned pressed;
};
inline void callHandler(SelectionManager *manager, unsigned i) { if (i < 84) manager->unk_00[i](); }

struct Profile_0889b768 {
    int unk_00;
    int state;
};
struct NetHost_088a3800;
extern "C" void FUN_088a3800(NetHost_088a3800 *self);
struct NetHost_088a3800 {
    char unk_00[360];
    NetHost_088a3800() { FUN_088a3800(this); }
};
extern bool DAT_08be83f8;
extern bool DAT_08beedc0;
extern bool DAT_08bee254;
extern void *DAT_08bee224;
extern void *DAT_08bee258;
extern void *DAT_08bedb18;
extern const char DAT_08bb4318[];
extern int DAT_08bdb34c[];

/* A message of the screen's queue. */
struct QueuedMessage : RefCounted {
    int kind;
    int value;
};
struct ScreenMessage;
extern "C" QueuedMessage *FUN_088e63b4(const ScreenMessage *) __attribute__((weak));   /* ScreenMessage::get() */
struct ScreenMessage {
    QueuedMessage *message;

    ScreenMessage(const ScreenMessage &);
    ~ScreenMessage()
    {
        if (message)
            FUN_08970b6c(message);
    }
    QueuedMessage *operator->() const { return message; }
    bool valid() const { return message && FUN_088e63b4 != 0; }
};

extern "C" {
    Profile_0889b768 *FUN_0889b768();
    void *FUN_089ecaa8();
    void FUN_089ebb2c(void *app);
    void FUN_088ec5d0(Screen_088ebf44 *self);
    void FUN_088edbe8(Screen_088ebf44 *self);
    void FUN_088e6940(Screen_088ebf44 *self);
    void FUN_088ede88(Screen_088ebf44 *self, int player);
    void FUN_088edca8(Screen_088ebf44 *self, int player);
    void FUN_088ed798(Screen_088ebf44 *self);
    void FUN_08aee348(AdhocInfo *info);
    void FUN_08aee37c(AdhocInfo *info);
    void *FUN_0889d194();
    void FUN_0889d0a8(void *slots);
    void FUN_0889bc0c(void *self);
    bool FUN_0896f3c0(Dat08bf03b8 *screen);
    void FUN_088a4e20(AdhocSession *session);
    void FUN_088a50d4(AdhocSession *session, int player);
    ScreenMessage FUN_0896fea8(Dat08bf03b8 *screen, int kind);
    ScreenMessage FUN_0896f7a0(Dat08bf03b8 *screen, int index);
    int FUN_0896fe94(Dat08bf03b8 *screen);
    bool FUN_08aeda14();
    void FUN_089265c8(void *service, Ref_088ebf44 **check, int medium);
    void FUN_0889bbe4();
    void FUN_0889a9e0(void *list, void *keep);
    void FUN_088de5dc(SelectionManager *manager, SelectionKey id);
    int FUN_088a2ef4(AdhocSession *session);
    float FUN_088a1390(AdhocSession *session);
    void FUN_089d0880(ScreenBar *bar, float value);
    void FUN_088a3eb0(AdhocSession *session);
    void FUN_088a3ffc(AdhocSession *session);
    int sceIoDevctl(const char *device, unsigned command, void *in, int in_size, void *out, int out_size);
    void FUN_0889a8d0(const char *format, ...);
}

inline void noteException(Screen_088ebf44 *self, int type)
{
    if (self->exception_type < type) {
        self->exception_type = type;
        FUN_0889a8d0("Exception Type = %u \n", type);
    }
}

inline void setLabelText(ScreenLabel *label, const LabelText &text)
{
    FUN_089d1dfc(label, text, 0);
}

/* Shows the page with the name of the player who left or was turned away. */
template <int AdhocSession::*Player>
inline void showPlayerPage()
{
    if (FUN_0896f7d0(DAT_08bf03b8) == 86)
        return;
    AdhocInfo info;
    unsigned short buffer[32];
    ScreenLabel *label = FUN_08974aa4(FUN_0896f06c(DAT_08bf03b8), 90)->content->labels.part(8);
    FUN_08aee1bc(int(FUN_088a1444()->*Player), &info);
    FUN_088399bc(buffer, 32, DAT_08bb4318, info.name);
    const unsigned short *text = buffer;
    if (FUN_088a2ef4(FUN_088a1444()) == -1)
        setLabelText(label, LabelText(FormattedText(881, 1, &text)));
    else
        setLabelText(label, LabelText(FormattedText(882, 1, &text)));
    FUN_089d299c(label, 160, 0, 0);
    openPage(86);
}

inline ScreenBar *pageBar(PageParts<ScreenBar> *bars, int index) { return bars ? bars->part(index) : 0; }

enum MessageUse { MESSAGE_USED, MESSAGE_PASSED };
/* Hands a message of the screen to the current manager; 0 when it was one for it. */
inline MessageUse passMessage(int index)
{
    ScreenMessage message = FUN_0896f7a0(DAT_08bf03b8, index);
    if (message->kind == 20000) {
        callHandler(DAT_08beed14, message->value);
        return MESSAGE_USED;
    }
    return MESSAGE_PASSED;
}

inline void passMessages()
{
    for (int i = 0; i < FUN_0896fe94(DAT_08bf03b8); i++) {
        switch (passMessage(i)) {
        case MESSAGE_PASSED:
            break;
        default:
            return;
        }
    }
}
 
inline bool memstickMissing()
{
    int state;
    return sceIoDevctl("fatms0:", 0x02425823, 0, 0, &state, sizeof(state)) < 0 || state != 1;
}
inline bool connected(Screen_088ebf44 *self) { return self->unk_288 >= 2 && self->unk_288 <= 4; }

inline void openNext2(SelectionManager *manager, SelectionKey id) { FUN_088de5dc(manager, id); }
inline void stopCheck(Ref_088ebf44 *&check, const char *text, int medium)
{
    if (check) {
        FUN_0889a8d0(text);
        FUN_089265c8(DAT_08bedb18, &check, medium);
    }
}

/* One round of the ad hoc screen: what the session, the buttons and the messages ask for. */
extern "C" void FUN_088edfe8(Screen_088ebf44 *self)
{
    self->unk_2b4 = DAT_08be83f8;
    if (self->unk_2a4 == 0 && self->unk_2b4 && self->unk_288 >= 2 && self->unk_288 <= 4) {
        self->unk_2b4 = false;
        noteException(self, 2);
        FUN_088ec5d0(self);
    }
    if (self->unk_2a4 == 1) {
        if (self->exception_type != 0 && self->unk_288 == 1 && !DAT_08beedc0) {
            FUN_089ebb2c(FUN_089ecaa8());
            DAT_08beedc0 = true;
            return;
        }
        if (FUN_0896f7d0(DAT_08bf03b8) == 84) {
            if (DAT_08bf03b8->unk_84->pressed & 0x800) {
            if (self->exception_type != 0) {
                FUN_088e6940(self);
                return;
            }
            FUN_088edbe8(self);
            self->unk_2a4 = 0;
            return;
            }
        }
        if (connected(self)) {
            if (FUN_088a1444()->unk_138 != 8)
                return;
            if (FUN_088a1444()->unk_148)
                return;
            if (FUN_0896f7d0(DAT_08bf03b8) == 84)
                return;
            ScreenLabel *label = FUN_08974aa4(FUN_0896f06c(DAT_08bf03b8), 88)->content->labels.part(0);
            if (label) {
                setLabelText(label, LabelText(FUN_08970dbc(DAT_08be85fc, DAT_08bdb34c[self->exception_type])));
                FUN_089d299c(label, 160, 0, 0);
            }
            openPage(84);
            return;
        }
    }
    switch (self->unk_288) {
    case 1: {
        if (FUN_0889b768()->state != 3)
            return;
        FUN_089ebb2c(FUN_089ecaa8());
        AdhocInfo info;
        FUN_08aee348(&info);
        if (self->adhoc_mode == 1)
            info.mode = 1;
        else if (self->adhoc_mode == 2)
            info.mode = 2;
        FUN_08aee37c(&info);
        FUN_0889d0a8(FUN_0889d194());
        new NetHost_088a3800;
        FUN_0889bc0c(DAT_08bee258);
        FUN_088edab8(self);
        self->unk_288 = 2;
        if (FUN_0896f7d0(DAT_08bf03b8) == 71)
            FUN_08970494(DAT_08bf03b8, 1, 70);
        FUN_08968924(DAT_08be85f8, 1);
        DAT_08bf03b8->unk_8c = false;
        return;
    }
    case 2: {
        Dat08bf03b8 *screen = DAT_08bf03b8;
        if (FUN_0896f3c0(screen) && FUN_0896f7d0(DAT_08bf03b8) == 85) {
            bool cancelled = (screen->unk_84->pressed & 0x800) || self->player == -1 || FUN_088a1444()->unk_13c == 0;
            if (cancelled) {
                FUN_088a4e20(FUN_088a1444());
                FUN_0896ee90(DAT_08bf03b8, 1, 85);
            } else if (FUN_088a1444()->unk_138 == 2 && self->player >= 0 && FUN_088a1444()->unk_140 == self->player) {
                FUN_0896ee90(DAT_08bf03b8, 1, 85);
                FUN_088ede88(self, self->player);
                return;
            }
        } else {
            bool back = (screen->unk_84->pressed & 0x1000) && DAT_08bee254;
            if (back) {
                FUN_088e6940(self);
                return;
            }
        }
        ScreenMessage message = FUN_0896fea8(screen, 20002);
        if (message.valid()) {
            self->player = message->value;
            if (FUN_088a1444()->unk_138 == 2 && FUN_088a1444()->unk_140 == self->player) {
                FUN_088ede88(self, self->player);
                return;
            }
            if (FUN_088a1444()->unk_138 == 0 || FUN_088a1444()->unk_138 == 2) {
                if (self->adhoc_mode == 1) {
                    FUN_088edca8(self, self->player);
                    return;
                }
                if (self->adhoc_mode == 2) {
                    FUN_088a50d4(FUN_088a1444(), self->player);
                    showPage(85);
                }
            }
        }
        FUN_088ed798(self);
        return;
    }
    case 5:
        if (FUN_0889b768()->state != 1)
            return;
        if (!FUN_08aeda14())
            return;
        stopCheck(self->unk_2b8, " AdhocDisconnected : Unregistering the media callback \n", 0);
        stopCheck(self->unk_2bc, " AdhocDisconnected : Unregistering the memstick media callback \n", 1);
        FUN_0889bbe4();
        while (FUN_0896f7d0(DAT_08bf03b8) != self->adhoc_menu) {
            Dat08bf03b8 *screen = DAT_08bf03b8;
            FUN_0896ee90(screen, 1, FUN_0896f7d0(screen));
        }
        self->adhoc_menu = -1;
        self->unk_288 = 0;
        self->unk_2a4 = 0;
        self->exception_type = 0;
        FUN_0889a9e0(DAT_08bee224, 0);
        DAT_08be83f8 = false;
        if (self->unk_29c && self->unk_2a0) {
            openNext2(DAT_08beed14, self->unk_29c->key);
            return;
        }
        self->unk_29c = 0;
        self->unk_2a0 = false;
        return;
    case 3:
        if (FUN_088a1444()->unk_138 == 0) {
            FUN_088edbe8(self);
            return;
        }
        if (FUN_088a1444()->unk_138 == 1) {
            switch (FUN_088a1444()->unk_13c) {
            case 8:
            case 10:
            case 18:
                leavePage(73);
                showPage(77);
                return;
            case 14:
            case 15:
                leavePage(77);
                showPage(80);
                if (DAT_08bf03b8->unk_84->pressed & 0x800)
                    FUN_088edbe8(self);
                return;
            case 17:
                leavePage(77);
                showPlayerPage<&AdhocSession::unk_144>();
                if (DAT_08bf03b8->unk_84->pressed & 0x800)
                    FUN_088edbe8(self);
                return;
            }
            if (DAT_08bf03b8->unk_84->pressed & 0x800)
                FUN_088a3eb0(FUN_088a1444());
        } else if (FUN_088a1444()->unk_138 == 3) {
            if (FUN_088a1444()->unk_13c != 11)
                return;
            leavePage(77);
            showPage(75);
            ScreenBar *bar = pageBar(&FUN_08974aa4(FUN_0896f06c(DAT_08bf03b8), 79)->content->bars, 3);
            if (bar)
                FUN_089d0880(bar, FUN_088a1390(FUN_088a1444()));
            if (DAT_08bf03b8->unk_84->pressed & 0x800)
                FUN_088a3eb0(FUN_088a1444());
        } else if (FUN_088a1444()->unk_138 == 6) {
            leavePage(75);
            showPage(78);
            if (DAT_08bf03b8->unk_84->pressed & 0x800)
                FUN_088edbe8(self);
        } else if (FUN_088a1444()->unk_138 == 7) {
            leavePage(75);
            showPage(83);
            if (DAT_08bf03b8->unk_84->pressed & 0x800)
                FUN_088edbe8(self);
        }
        return;
    case 4: {
        Dat08bf03b8 *screen = DAT_08bf03b8;
        int state;
        if (FUN_088a1444()->unk_138 == 2) {
            switch (FUN_088a1444()->unk_13c) {
            default:
                passMessages();
                return;
            case 14:
                leavePage(77);
                if (!memstickMissing())
                    showPage(82);
                break;
            case 15:
                leavePage(77);
                showPage(81);
                break;
            case 17:
                leavePage(77);
                showPlayerPage<&AdhocSession::unk_140>();
                break;
            }
            if (screen->unk_84->pressed & 0x800)
                FUN_088edbe8(self);
        } else if (FUN_088a1444()->unk_138 == 0) {
            FUN_088edbe8(self);
        } else if (FUN_088a1444()->unk_138 == 4) {
            if (FUN_088a1444()->unk_13c != 11)
                return;
            leavePage(77);
            showPage(76);
            PageParts<ScreenBar> *bars = &FUN_08974aa4(FUN_0896f06c(DAT_08bf03b8), 80)->content->bars;
            float progress = FUN_088a1390(FUN_088a1444());
            ScreenBar *bar = pageBar(bars, 4);
            if (bar)
                FUN_089d0880(bar, progress);
            if (screen->unk_84->pressed & 0x800)
                FUN_088a3ffc(FUN_088a1444());
        } else if (FUN_088a1444()->unk_138 == 6) {
            leavePage(76);
            showPage(79);
            passMessages();
        } else if (FUN_088a1444()->unk_138 == 7) {
            leavePage(76);
            showPage(83);
            if (screen->unk_84->pressed & 0x800)
                FUN_088edbe8(self);
        }
        return;
    }
    }
}
// near miss: 1109 of 1110 words; four instructions differ, all at 0x088eec58 and 0x088ef110 (session step 14, the memory stick check before page 82).
// Retail loads the high half of the screen pointer again in the arm that opens page 82 and uses the old one in the page test; here it is the other way round.
// Ruled out: the check as bool, int or switch helper, in both senses, with early returns; the page test in the same helper; break in place of nesting.
// near miss from lane ad1229-p28 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 345 words differed in the lane
