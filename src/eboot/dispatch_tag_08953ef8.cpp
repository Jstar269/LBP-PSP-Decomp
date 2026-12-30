/* LBPMATCH module=EBOOT.BIN start=0x08953ef8 end=0x089544d8 symbol=FUN_08953ef8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed in ad1229-prd1/join by Codex GPT-6); exact match verified; MATCH-PENDING matching idiom: second TextView measurements whose lengths are discarded; names and types await human review. */
#include "lbp/text_concat.h"
#include "lbp/phys_world_08a12b64.h"
#include "lbp/resource_slot.h"
#include "lbp/tag_record_08951a88.h"

struct NameList_08953ef8 {
    int count;
    const char *names[1];
};

struct Materials_08953ef8 {
    const void *external;
    char data[1];
};

struct WorldData_08953ef8 {
    float clock_seconds;
    char name[1];
};

extern unsigned char DAT_08bdb804;
extern unsigned int DAT_08bec4ac;
extern unsigned char DAT_08bf701c;
extern SlotResource *DAT_08bf3708;

extern "C" {
    void FUN_08950f60(Record_08953e94 *rec, char *base, Out_08953e94 *out);
    void FUN_08951080(Record_08953e94 *rec, char *base, Out_08953e94 *out);
    void *FUN_08a50fbc(void);
    void FUN_08a52860(void *mgr, unsigned int *hash);
    void FUN_08a51d20(void *mgr);
    PhysWorld_08a12b64 *FUN_08a10f1c(void);
    void FUN_089f1a64(int id);
    void *FUN_08a9e838(unsigned int size);
    void FUN_08a33f80(void *obj, unsigned int hash, int flag);
    void FUN_08a344e0(void *obj, const char *name);
    void FUN_089f19c0(int id);
    SlotResource **FUN_089ef2fc(const void *ptr);
    void FUN_089eea3c(void);
}

extern const char DAT_08babea0[]; /* background */

extern "C" int FUN_08953ef8(Record_08953e94 *rec, char *base, Out_08953e94 *out)
{
    unsigned int tag = rec->tag;
    switch (tag) {
    case TAG_ATG:
    case TAG_META:
    case TAG_ENTS:
        return 1;
    case TAG_ROD:
    case TAG_LEG:
    case TAG_2WS:
    case TAG_3WS:
    case TAG_ACT:
    case TAG_PFAB:
    case TAG_ISKB:
    case TAG_TSKB:
    case TAG_MYOB:
    case TAG_PBUB:
    case TAG_SBUB:
    case TAG_MUSC:
    case TAG_SCBD:
    case TAG_LAND:
    case TAG_MAGE:
    case TAG_STGF:
    case TAG_WNCH:
    case TAG_MAGK:
    case TAG_JTPK:
    case TAG_WHEL:
    case TAG_GCAM:
    case TAG_MAGM:
    case TAG_STGM:
    case TAG_SPRN:
    case TAG_STRN:
    case TAG_PSTN:
    case TAG_BUTN:
    case TAG_CBUN:
    case TAG_AUDO:
    case TAG_MERO:
    case TAG_CHKP:
    case TAG_CBPR:
    case TAG_ENTR:
    case TAG_ELAS:
    case TAG_GRBS:
    case TAG_STKS:
    case TAG_SENS:
    case TAG_MOVS:
    case TAG_KEYS:
    case TAG_PHYS:
    case TAG_FNGT:
    case TAG_STGT:
    case TAG_EMIT:
    case TAG_MBLT:
    case TAG_SBLT:
    case TAG_WBLT:
    case TAG_BOLT:
    case TAG_RCKT:
    case TAG_CNAV:
    case TAG_LVEX:
    case TAG_LKEY:
        FUN_0895265c(rec, base, out);
        break;
    case TAG_EMOM:
    case TAG_EPZM:
    case TAG_EEMM:
        FUN_08950f60(rec, base, out);
        break;
    case TAG_BKGO:
        FUN_08951080(rec, base, out);
        DAT_08bf701c = 1;
        break;
    case TAG_GLUE: {
        NameList_08953ef8 *list = reinterpret_cast<NameList_08953ef8 *>(base + rec->offset);
        int count = list->count;
        const char **names = list->names;
        if (count >= 2) {
            for (int i = 0; i != count; ++i) {
                const char *s = names[i];
                void *mgr = FUN_08a50fbc();
                TextView name(s);
                unsigned int hash = FUN_08a9d790(name);
                ignore(TextView(s));
                FUN_08a52860(mgr, &hash);
            }
        }
        FUN_08a51d20(FUN_08a50fbc());
        break;
    }
    case TAG_WRLD: {
        WorldData_08953ef8 *p = reinterpret_cast<WorldData_08953ef8 *>(base + rec->offset);
        out->ptr = p;
        FUN_08a10f1c()->clock_seconds = p->clock_seconds;
        if (p->name[0]) {
            FUN_089f1a64(20);
            unsigned int hash = FUN_08a9d790(TextView(DAT_08babea0));
            ignore(TextView(DAT_08babea0));
            void *obj = FUN_08a9e838(496);
            FUN_08a33f80(obj, hash, 1);
            FUN_08a344e0(obj, p->name);
            FUN_089f19c0(20);
        }
        break;
    }
    case TAG_MATS:
        if (DAT_08bdb804 != 0) {
            FUN_089ef2fc(reinterpret_cast<Materials_08953ef8 *>(base + rec->offset)->external);
        } else {
            FUN_089ef2fc(reinterpret_cast<Materials_08953ef8 *>(base + rec->offset)->data);
            SlotResource *old = DAT_08bf3708;
            DAT_08bf3708 = 0;
            if (old) {
                FUN_088050b8(old);
            }
        }
        FUN_089eea3c();
        break;
    case TAG_INGM: {
        unsigned value = *reinterpret_cast<unsigned int *>(base + rec->offset);
        DAT_08bdb804 = 0;
        DAT_08bec4ac = value;
        break;
    }
    case TAG_INGO:
        DAT_08bdb804 = 0;
        break;
    }
    return 0;
}
