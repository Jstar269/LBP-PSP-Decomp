/* LBPMATCH module=EBOOT.BIN start=0x088f4b3c end=0x088f5010 symbol=FUN_088f4b3c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */

#include "lbp/ui_state_088f1718.h"

struct App_089eb734;

struct Screen_088f4b3c {
    char pad_00[136];
    bool unk_88;
};
extern Screen_088f4b3c *DAT_08bf03b8;
extern bool DAT_08beecac;
extern bool DAT_08beecad;

extern "C" {
    int FUN_08883898();
    int FUN_08882b34();
    int FUN_0887f414(UiPages_088f36b8 *pages, int page);
    void FUN_088ecb2c(Ui_088f36b8 *ui, int mode);
    void FUN_088ed0d0(Ui_088f36b8 *ui, int mode);
    void FUN_088e66e8(Ui_088f36b8 *ui);
    void FUN_088e68a0(Ui_088f36b8 *ui, int mode, int text);
    bool FUN_0887eef0(UiPages_088f36b8 *pages);
    int FUN_08883a64();
    void FUN_08881a14(UiPages_088f36b8 *pages);
    App_089eb734 *FUN_089ecaa8();
    int FUN_089eb734(App_089eb734 *app, bool a1, bool a2);
    void FUN_0887f59c(UiPages_088f36b8 *pages);
    void FUN_08882c04();
}

inline void dropPending(Ui_088f36b8 *ui)
{
    if (ui->unk_a0)
        ui->unk_a0 = 0;
}

template <class Node> inline void clearList(ListOf_088f8748<Node> &list)
{
    ListLink_088f8748 *last = &list.head;
    ListLink_088f8748 *node = last->next;
    while (node != last) {
        ListLink_088f8748 *old = node;
        node = node->next;
        FUN_08adbc24(DAT_08be84a0, old, sizeof(Node));
    }
    last->next = last;
    last->prev = last;
}
inline bool hasLeft(Ui_088f36b8 *ui) { return FUN_0887eef0(ui->pages) && FUN_08883a64(); }
inline unsigned isRedrawn(Ui_088f36b8 *ui) { return ui->flag_01; }
struct Phase : Ui_088f36b8 { bool active() const { return phase != 0; } };
inline void closeAll(Ui_088f36b8 *ui)
{
    clearList(ui->waiting);
    clearList(ui->queue);
    FUN_088e66e8(ui);
    dropPending(ui);
    if (ui->state != 0 && ui->state != 26) {
        ui->state = 26;
        FUN_089eb734(FUN_089ecaa8(), false, false);
    }
}

/* One step of closing the online session: waits for a reason, leaves the pages, closes the connection and says why. */
extern "C" void FUN_088f4b3c(Ui_088f36b8 *ui)
{
    switch (ui->phase) {
    case 0:
        ui->reason = FUN_08883898();
        if (ui->reason == 0) {
            ui->reason = FUN_08882b34();
            if (ui->reason == 0)
                break;
        }
        ui->phase = 2;
        break;
    case 2:
        if (ui->state == 23) {
            ui->state = 24;
            FUN_0887f414(ui->pages, 3);
            dropPending(ui);
        }
        if (ui->state == 21 || ui->state == 22)
            FUN_088ea448(ui, 1);
        if (ui->state >= 10 && ui->state <= 17)
            FUN_088ecb2c(ui, 1);
        if (ui->state == 18)
            FUN_088ed0d0(ui, 1);
        if (ui->state != 24 && ui->state != 25) {
            if (ui->reason == 0) {
                ui->phase = 0;
                FUN_088e66e8(ui);
                if (ui->phase == 0)
                    FUN_088e68a0(ui, 1, 69);
            } else {
                ui->phase = 3;
            }
        }
        break;
    case 3: {
        if (hasLeft(ui)) {
            FUN_08881a14(ui->pages);
            if (ui->state == 26)
                break;
            if (ui->state >= 9) {
                closeAll(ui);
                if (ui->reason == 7) {
                    DAT_08beecac = true;
                    FUN_088e68a0(ui, 1, 36);
                } else if (ui->reason == 6) {
                    DAT_08beecad = true;
                    FUN_088e68a0(ui, 1, 38);
                } else if (ui->reason == 8) {
                    FUN_088e68a0(ui, 1, 29);
                } else if (ui->reason == 3) {
                    FUN_088e68a0(ui, 1, 27);
                } else if (ui->reason == 4) {
                    FUN_088e68a0(ui, 1, 28);
                } else {
                    FUN_088e68a0(ui, 1, 26);
                }
            } else if (ui->state > 0) {
                closeAll(ui);
                if (ui->reason == 2) {
                } else if (ui->reason == 1) {
                    FUN_088e68a0(ui, 1, 39);
                } else if (ui->reason == 6) {
                    DAT_08beecad = true;
                    FUN_088e68a0(ui, 1, 38);
                } else if (ui->reason == 3) {
                    FUN_088e68a0(ui, 1, 32);
                } else if (ui->reason == 8) {
                    FUN_088e68a0(ui, 1, 29);
                } else if (ui->reason == 4) {
                    FUN_088e68a0(ui, 1, 28);
                } else {
                    FUN_088e68a0(ui, 1, 30);
                }
            }
            ui->phase = 4;
        } else if (ui->pages->unk_2c != 1) {
            if (ui->unk_48 != 2 && ui->unk_48 != 0) {
                ui->unk_48 = 2;
                FUN_0887f59c(ui->pages);
            }
            dropPending(ui);
            if (ui->state >= 10)
                ui->state = 9;
        }
        break; }
    case 4:
        if (ui->state != 26) {
            FUN_08882c04();
            ui->reason = 0;
            ui->phase = 0;
        }
        break;
    }
    if (static_cast<Phase *>(ui)->active() && isRedrawn(ui) != 1) {
        ui->flag_01 = 1; Screen_088f4b3c *screen = DAT_08bf03b8; screen->unk_88 = true;
    }
}
// Differs (9 words, registers of the last block only): retail holds the flag word in v1, the constant 1 in a0 and reuses v0 for DAT_08bf03b8, storing the word before that load; here a0, a1 and v1, with the store after.
// Ruled out: getters and setters of the bit, bit field of int or bool, the two stores swapped, a local for the screen, the flag word with an or.
// Uses the lane's first headers, kept in try/not-accepted/include/lbp; the accepted types are SelectionItem, Screen_088ebf44, Panel_08906eac.
// near miss from lane ad1229-p27 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
