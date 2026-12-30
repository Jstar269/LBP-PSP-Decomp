#ifndef LBP_TAG_RECORD_08951A88_H
#define LBP_TAG_RECORD_08951A88_H
/* Tag dispatch receives a record and a buffer-relative offset to its data. */
enum RecordTag_08951a88 {
    TAG_ATG = 0x20475441,
    TAG_META = 0x4154454d,
    TAG_ENTS = 0x53544e45,
    TAG_ROD = 0x20444f52,
    TAG_LEG = 0x2047454c,
    TAG_2WS = 0x20535732,
    TAG_3WS = 0x20535733,
    TAG_ACT = 0x20544341,
    TAG_PFAB = 0x42414650,
    TAG_ISKB = 0x424b5349,
    TAG_TSKB = 0x424b5354,
    TAG_MYOB = 0x424f594d,
    TAG_PBUB = 0x42554250,
    TAG_SBUB = 0x42554253,
    TAG_MUSC = 0x4353554d,
    TAG_SCBD = 0x44424353,
    TAG_LAND = 0x444e414c,
    TAG_MAGE = 0x4547414d,
    TAG_STGF = 0x46475453,
    TAG_WNCH = 0x48434e57,
    TAG_MAGK = 0x4b47414d,
    TAG_JTPK = 0x4b50544a,
    TAG_WHEL = 0x4c454857,
    TAG_GCAM = 0x4d414347,
    TAG_MAGM = 0x4d47414d,
    TAG_STGM = 0x4d475453,
    TAG_SPRN = 0x4e525053,
    TAG_STRN = 0x4e525453,
    TAG_PSTN = 0x4e545350,
    TAG_BUTN = 0x4e545542,
    TAG_CBUN = 0x4e554243,
    TAG_AUDO = 0x4f445541,
    TAG_MERO = 0x4f52454d,
    TAG_CHKP = 0x504b4843,
    TAG_CBPR = 0x52504243,
    TAG_ENTR = 0x52544e45,
    TAG_ELAS = 0x53414c45,
    TAG_GRBS = 0x53425247,
    TAG_STKS = 0x534b5453,
    TAG_SENS = 0x534e4553,
    TAG_MOVS = 0x53564f4d,
    TAG_KEYS = 0x5359454b,
    TAG_PHYS = 0x53594850,
    TAG_FNGT = 0x54474e46,
    TAG_STGT = 0x54475453,
    TAG_EMIT = 0x54494d45,
    TAG_MBLT = 0x544c424d,
    TAG_SBLT = 0x544c4253,
    TAG_WBLT = 0x544c4257,
    TAG_BOLT = 0x544c4f42,
    TAG_RCKT = 0x544b4352,
    TAG_CNAV = 0x56414e43,
    TAG_LVEX = 0x5845564c,
    TAG_LKEY = 0x59454b4c,
    TAG_EMOM = 0x4d4f4d45,
    TAG_EPZM = 0x4d5a5045,
    TAG_EEMM = 0x4d4d4545,
    TAG_BKGO = 0x4f474b42,
    TAG_GLUE = 0x45554c47,
    TAG_WRLD = 0x444c5257,
    TAG_MATS = 0x5354414d,
    TAG_INGM = 0x4d474e49,
    TAG_INGO = 0x4f474e49
};

struct Record_08953e94 {
    enum RecordTag_08951a88 tag;
    int offset;
};

struct Out_08953e94 {
    int unk_00;
    void *ptr;
};

#ifdef __cplusplus
extern "C"
#endif
void FUN_0895265c(struct Record_08953e94 *, char *, struct Out_08953e94 *);
#endif
