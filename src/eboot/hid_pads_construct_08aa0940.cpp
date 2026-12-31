/* LBPMATCH module=EBOOT.BIN start=0x08aa0940 end=0x08aa09d0 symbol=_ZN2Gk7HIDPadsC1Ej lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
struct Pad_08aa0940;

/* Gk::HIDPads: the array of the pads. */
namespace Gk {
struct HIDPads {
    HIDPads(unsigned count);
    void **vptr;
    Pad_08aa0940 **pads;
    unsigned count;
    bool unk_0c;
};
}

extern "C" {
    extern void *DAT_08bcad38[];
    extern char DAT_08bf9338[];
    void FUN_08a9a964(Gk::HIDPads *self);                               /* the base class constructor */
    void *FUN_08a9e81c(unsigned size, const char *who, int line);
    Pad_08aa0940 *FUN_08a9aea8(unsigned size);                               /* Lfc::DeviceHeap::allocate */
    void FUN_08aa08dc(Pad_08aa0940 *pad, void *shared, unsigned index);
    void FUN_08a9acd0(Gk::HIDPads *self);
}

Gk::HIDPads::HIDPads(unsigned count)
{
    FUN_08a9a964(this);
    this->vptr = DAT_08bcad38;
    this->count = count;
    this->unk_0c = false;
    Pad_08aa0940 **pads = static_cast<Pad_08aa0940 **>(FUN_08a9e81c(count * sizeof(Pad_08aa0940 *), "Gk::HIDPads::HIDPads(u32)", 300));
    this->pads = pads;
    Pad_08aa0940 *pad = FUN_08a9aea8(208);
    FUN_08aa08dc(pad, DAT_08bf9338, 0);
    pads[0] = pad;
    FUN_08a9acd0(this);
}
