#ifndef LBP_GNU_UNWIND_H
#define LBP_GNU_UNWIND_H

/* Declarations for libgcc's DWARF 2 unwinder, from GCC 4.0.4, preprocessed and cut down to what the sources that
   include this file need:
     gcc/unwind-dw2.c, Copyright (C) 1997-2005 Free Software Foundation, Inc.
     gcc/unwind.h, Copyright (C) 2001-2004 Free Software Foundation, Inc.
     gcc/unwind-dw2.h, Copyright (C) 1997-2003 Free Software Foundation, Inc.
     gcc/unwind-dw2-fde.h, Copyright (C) 1997-2004 Free Software Foundation, Inc.
     gcc/dwarf2.h, Copyright (C) 1992-2004 Free Software Foundation, Inc. (no linking exception)
     gcc/unwind.inc, Copyright (C) 2001-2003 Free Software Foundation, Inc.
     gcc/unwind-pe.h, Copyright (C) 2001-2004 Free Software Foundation, Inc.
   GPL-2.0-or-later with the exception in its notice (third_party/gcc/NOTICES.md).
   Changed in December 2026 as said above. _Unwind_SetGRPtr, _Unwind_SetSpColumn and
   init_dwarf_reg_size_table are always_inline here, and INIT_REG_SIZES writes out what
   __builtin_init_dwarf_reg_size_table does; here under GPL-3.0-or-later.
   Its thread layer is the project's: gthr.h. */
#include "lbp/gnu/gthr.h"

typedef unsigned int size_t;

enum dwarf_location_atom
  {
    DW_OP_addr = 0x03,
    DW_OP_deref = 0x06,
    DW_OP_const1u = 0x08,
    DW_OP_const1s = 0x09,
    DW_OP_const2u = 0x0a,
    DW_OP_const2s = 0x0b,
    DW_OP_const4u = 0x0c,
    DW_OP_const4s = 0x0d,
    DW_OP_const8u = 0x0e,
    DW_OP_const8s = 0x0f,
    DW_OP_constu = 0x10,
    DW_OP_consts = 0x11,
    DW_OP_dup = 0x12,
    DW_OP_drop = 0x13,
    DW_OP_over = 0x14,
    DW_OP_pick = 0x15,
    DW_OP_swap = 0x16,
    DW_OP_rot = 0x17,
    DW_OP_xderef = 0x18,
    DW_OP_abs = 0x19,
    DW_OP_and = 0x1a,
    DW_OP_div = 0x1b,
    DW_OP_minus = 0x1c,
    DW_OP_mod = 0x1d,
    DW_OP_mul = 0x1e,
    DW_OP_neg = 0x1f,
    DW_OP_not = 0x20,
    DW_OP_or = 0x21,
    DW_OP_plus = 0x22,
    DW_OP_plus_uconst = 0x23,
    DW_OP_shl = 0x24,
    DW_OP_shr = 0x25,
    DW_OP_shra = 0x26,
    DW_OP_xor = 0x27,
    DW_OP_bra = 0x28,
    DW_OP_eq = 0x29,
    DW_OP_ge = 0x2a,
    DW_OP_gt = 0x2b,
    DW_OP_le = 0x2c,
    DW_OP_lt = 0x2d,
    DW_OP_ne = 0x2e,
    DW_OP_skip = 0x2f,
    DW_OP_lit0 = 0x30,
    DW_OP_lit1 = 0x31,
    DW_OP_lit2 = 0x32,
    DW_OP_lit3 = 0x33,
    DW_OP_lit4 = 0x34,
    DW_OP_lit5 = 0x35,
    DW_OP_lit6 = 0x36,
    DW_OP_lit7 = 0x37,
    DW_OP_lit8 = 0x38,
    DW_OP_lit9 = 0x39,
    DW_OP_lit10 = 0x3a,
    DW_OP_lit11 = 0x3b,
    DW_OP_lit12 = 0x3c,
    DW_OP_lit13 = 0x3d,
    DW_OP_lit14 = 0x3e,
    DW_OP_lit15 = 0x3f,
    DW_OP_lit16 = 0x40,
    DW_OP_lit17 = 0x41,
    DW_OP_lit18 = 0x42,
    DW_OP_lit19 = 0x43,
    DW_OP_lit20 = 0x44,
    DW_OP_lit21 = 0x45,
    DW_OP_lit22 = 0x46,
    DW_OP_lit23 = 0x47,
    DW_OP_lit24 = 0x48,
    DW_OP_lit25 = 0x49,
    DW_OP_lit26 = 0x4a,
    DW_OP_lit27 = 0x4b,
    DW_OP_lit28 = 0x4c,
    DW_OP_lit29 = 0x4d,
    DW_OP_lit30 = 0x4e,
    DW_OP_lit31 = 0x4f,
    DW_OP_reg0 = 0x50,
    DW_OP_reg1 = 0x51,
    DW_OP_reg2 = 0x52,
    DW_OP_reg3 = 0x53,
    DW_OP_reg4 = 0x54,
    DW_OP_reg5 = 0x55,
    DW_OP_reg6 = 0x56,
    DW_OP_reg7 = 0x57,
    DW_OP_reg8 = 0x58,
    DW_OP_reg9 = 0x59,
    DW_OP_reg10 = 0x5a,
    DW_OP_reg11 = 0x5b,
    DW_OP_reg12 = 0x5c,
    DW_OP_reg13 = 0x5d,
    DW_OP_reg14 = 0x5e,
    DW_OP_reg15 = 0x5f,
    DW_OP_reg16 = 0x60,
    DW_OP_reg17 = 0x61,
    DW_OP_reg18 = 0x62,
    DW_OP_reg19 = 0x63,
    DW_OP_reg20 = 0x64,
    DW_OP_reg21 = 0x65,
    DW_OP_reg22 = 0x66,
    DW_OP_reg23 = 0x67,
    DW_OP_reg24 = 0x68,
    DW_OP_reg25 = 0x69,
    DW_OP_reg26 = 0x6a,
    DW_OP_reg27 = 0x6b,
    DW_OP_reg28 = 0x6c,
    DW_OP_reg29 = 0x6d,
    DW_OP_reg30 = 0x6e,
    DW_OP_reg31 = 0x6f,
    DW_OP_breg0 = 0x70,
    DW_OP_breg1 = 0x71,
    DW_OP_breg2 = 0x72,
    DW_OP_breg3 = 0x73,
    DW_OP_breg4 = 0x74,
    DW_OP_breg5 = 0x75,
    DW_OP_breg6 = 0x76,
    DW_OP_breg7 = 0x77,
    DW_OP_breg8 = 0x78,
    DW_OP_breg9 = 0x79,
    DW_OP_breg10 = 0x7a,
    DW_OP_breg11 = 0x7b,
    DW_OP_breg12 = 0x7c,
    DW_OP_breg13 = 0x7d,
    DW_OP_breg14 = 0x7e,
    DW_OP_breg15 = 0x7f,
    DW_OP_breg16 = 0x80,
    DW_OP_breg17 = 0x81,
    DW_OP_breg18 = 0x82,
    DW_OP_breg19 = 0x83,
    DW_OP_breg20 = 0x84,
    DW_OP_breg21 = 0x85,
    DW_OP_breg22 = 0x86,
    DW_OP_breg23 = 0x87,
    DW_OP_breg24 = 0x88,
    DW_OP_breg25 = 0x89,
    DW_OP_breg26 = 0x8a,
    DW_OP_breg27 = 0x8b,
    DW_OP_breg28 = 0x8c,
    DW_OP_breg29 = 0x8d,
    DW_OP_breg30 = 0x8e,
    DW_OP_breg31 = 0x8f,
    DW_OP_regx = 0x90,
    DW_OP_fbreg = 0x91,
    DW_OP_bregx = 0x92,
    DW_OP_piece = 0x93,
    DW_OP_deref_size = 0x94,
    DW_OP_xderef_size = 0x95,
    DW_OP_nop = 0x96,
    DW_OP_push_object_address = 0x97,
    DW_OP_call2 = 0x98,
    DW_OP_call4 = 0x99,
    DW_OP_call_ref = 0x9a,
    DW_OP_GNU_push_tls_address = 0xe0,
    DW_OP_HP_unknown = 0xe0,
    DW_OP_HP_is_value = 0xe1,
    DW_OP_HP_fltconst4 = 0xe2,
    DW_OP_HP_fltconst8 = 0xe3,
    DW_OP_HP_mod_range = 0xe4,
    DW_OP_HP_unmod_range = 0xe5,
    DW_OP_HP_tls = 0xe6
  };

enum dwarf_call_frame_info
  {
    DW_CFA_advance_loc = 0x40,
    DW_CFA_offset = 0x80,
    DW_CFA_restore = 0xc0,
    DW_CFA_nop = 0x00,
    DW_CFA_set_loc = 0x01,
    DW_CFA_advance_loc1 = 0x02,
    DW_CFA_advance_loc2 = 0x03,
    DW_CFA_advance_loc4 = 0x04,
    DW_CFA_offset_extended = 0x05,
    DW_CFA_restore_extended = 0x06,
    DW_CFA_undefined = 0x07,
    DW_CFA_same_value = 0x08,
    DW_CFA_register = 0x09,
    DW_CFA_remember_state = 0x0a,
    DW_CFA_restore_state = 0x0b,
    DW_CFA_def_cfa = 0x0c,
    DW_CFA_def_cfa_register = 0x0d,
    DW_CFA_def_cfa_offset = 0x0e,
    DW_CFA_def_cfa_expression = 0x0f,
    DW_CFA_expression = 0x10,
    DW_CFA_offset_extended_sf = 0x11,
    DW_CFA_def_cfa_sf = 0x12,
    DW_CFA_def_cfa_offset_sf = 0x13,
    DW_CFA_MIPS_advance_loc8 = 0x1d,
    DW_CFA_GNU_window_save = 0x2d,
    DW_CFA_GNU_args_size = 0x2e,
    DW_CFA_GNU_negative_offset_extended = 0x2f
  };
typedef unsigned _Unwind_Word __attribute__((__mode__(__word__)));
typedef signed _Unwind_Sword __attribute__((__mode__(__word__)));
typedef unsigned _Unwind_Ptr __attribute__((__mode__(__pointer__)));
typedef unsigned _Unwind_Internal_Ptr __attribute__((__mode__(__pointer__)));
typedef unsigned _Unwind_Exception_Class __attribute__((__mode__(__DI__)));
typedef enum
{
  _URC_NO_REASON = 0,
  _URC_FOREIGN_EXCEPTION_CAUGHT = 1,
  _URC_FATAL_PHASE2_ERROR = 2,
  _URC_FATAL_PHASE1_ERROR = 3,
  _URC_NORMAL_STOP = 4,
  _URC_END_OF_STACK = 5,
  _URC_HANDLER_FOUND = 6,
  _URC_INSTALL_CONTEXT = 7,
  _URC_CONTINUE_UNWIND = 8
} _Unwind_Reason_Code;
typedef void (*_Unwind_Exception_Cleanup_Fn) (_Unwind_Reason_Code,
                                              struct _Unwind_Exception *);

struct _Unwind_Exception
{
  _Unwind_Exception_Class exception_class;
  _Unwind_Exception_Cleanup_Fn exception_cleanup;
  _Unwind_Word private_1;
  _Unwind_Word private_2;
} __attribute__((__aligned__));
typedef int _Unwind_Action;
typedef _Unwind_Reason_Code (*_Unwind_Stop_Fn)
     (int, _Unwind_Action, _Unwind_Exception_Class,
      struct _Unwind_Exception *, struct _Unwind_Context *, void *);
typedef _Unwind_Reason_Code (*_Unwind_Trace_Fn)
     (struct _Unwind_Context *, void *);
typedef _Unwind_Reason_Code (*_Unwind_Personality_Fn)
     (int, _Unwind_Action, _Unwind_Exception_Class,
      struct _Unwind_Exception *, struct _Unwind_Context *);

static unsigned int
size_of_encoded_value (unsigned char encoding)
{
  if (encoding == 0xff)
    return 0;
  switch (encoding & 0x07)
    {
    case 0x00:
      return sizeof (void *);
    case 0x02:
      return 2;
    case 0x03:
      return 4;
    case 0x04:
      return 8;
    }
  abort ();
}
_Unwind_Ptr
base_of_encoded_value (unsigned char encoding, struct _Unwind_Context *context);
const unsigned char *
read_uleb128 (const unsigned char *p, _Unwind_Word *val);
const unsigned char *
read_sleb128 (const unsigned char *p, _Unwind_Sword *val);
const unsigned char *
read_encoded_value_with_base (unsigned char encoding, _Unwind_Ptr base,
                              const unsigned char *p, _Unwind_Ptr *val);

static __inline__ const unsigned char *
read_encoded_value (struct _Unwind_Context *context, unsigned char encoding,
                    const unsigned char *p, _Unwind_Ptr *val)
{
  return read_encoded_value_with_base (encoding,
                base_of_encoded_value (encoding, context),
                p, val);
}

struct dwarf_eh_bases
{
  void *tbase;
  void *dbase;
  void *func;
};
typedef int sword __attribute__ ((mode (SI)));
typedef unsigned int uword __attribute__ ((mode (SI)));
typedef unsigned char ubyte;

struct dwarf_cie
{
  uword length;
  sword CIE_id;
  ubyte version;
  unsigned char augmentation[];
} __attribute__ ((packed, aligned (__alignof__ (void *))));

struct dwarf_fde
{
  uword length;
  sword CIE_delta;
  unsigned char pc_begin[];
} __attribute__ ((packed, aligned (__alignof__ (void *))));

typedef struct dwarf_fde fde;

static __inline__ const struct dwarf_cie *
get_cie (const struct dwarf_fde *f)
{
  return (void *)&f->CIE_delta - f->CIE_delta;
}

static __inline__ const fde *
next_fde (const fde *f)
{
  return (const fde *) ((char *) f + f->length + sizeof (f->length));
}
extern const fde * _Unwind_Find_FDE (void *, struct dwarf_eh_bases *);

typedef struct
{
  struct frame_state_reg_info
  {
    struct {
      union {
        _Unwind_Word reg;
        _Unwind_Sword offset;
        const unsigned char *exp;
      } loc;
      enum {
        REG_UNSAVED,
        REG_SAVED_OFFSET,
        REG_SAVED_REG,
        REG_SAVED_EXP
      } how;
    } reg[306 +1];
    struct frame_state_reg_info *prev;
  } regs;
  _Unwind_Sword cfa_offset;
  _Unwind_Word cfa_reg;
  const unsigned char *cfa_exp;
  enum {
    CFA_UNSET,
    CFA_REG_OFFSET,
    CFA_EXP
  } cfa_how;
  void *pc;
  _Unwind_Personality_Fn personality;
  _Unwind_Sword data_align;
  _Unwind_Word code_align;
  _Unwind_Word retaddr_column;
  unsigned char fde_encoding;
  unsigned char lsda_encoding;
  unsigned char saw_z;
  void *eh_ptr;
} _Unwind_FrameState;

struct _Unwind_Context
{
  void *reg[306 +1];
  void *cfa;
  void *ra;
  void *lsda;
  struct dwarf_eh_bases bases;
  _Unwind_Word args_size;
};
extern unsigned char dwarf_reg_size_table[306 +1];

union unaligned
{
  void *p;
  unsigned u2 __attribute__ ((mode (HI)));
  unsigned u4 __attribute__ ((mode (SI)));
  unsigned u8 __attribute__ ((mode (DI)));
  signed s2 __attribute__ ((mode (HI)));
  signed s4 __attribute__ ((mode (SI)));
  signed s8 __attribute__ ((mode (DI)));
} __attribute__ ((packed));

static __inline__ void *
read_pointer (const void *p) { const union unaligned *up = p; return up->p; }

static __inline__ int
read_1u (const void *p) { return *(const unsigned char *) p; }

static __inline__ int
read_1s (const void *p) { return *(const signed char *) p; }

static __inline__ int
read_2u (const void *p) { const union unaligned *up = p; return up->u2; }

static __inline__ int
read_2s (const void *p) { const union unaligned *up = p; return up->s2; }

static __inline__ unsigned int
read_4u (const void *p) { const union unaligned *up = p; return up->u4; }

static __inline__ int
read_4s (const void *p) { const union unaligned *up = p; return up->s4; }

static __inline__ unsigned long
read_8u (const void *p) { const union unaligned *up = p; return up->u8; }

static __inline__ unsigned long
read_8s (const void *p) { const union unaligned *up = p; return up->s8; }
extern __inline__ _Unwind_Word
_Unwind_GetGR (struct _Unwind_Context *context, int index)
{
  int size;
  void *ptr;
  index = (index);
  if (index >= (int) sizeof(dwarf_reg_size_table))
    abort ();
  size = dwarf_reg_size_table[index];
  ptr = context->reg[index];
  if (size == sizeof(_Unwind_Ptr))
    return * (_Unwind_Ptr *) ptr;
  if (size == sizeof(_Unwind_Word))
    return * (_Unwind_Word *) ptr;
  abort ();
}

static __inline__ void *
_Unwind_GetPtr (struct _Unwind_Context *context, int index)
{
  return (void *)(_Unwind_Ptr) _Unwind_GetGR (context, index);
}
_Unwind_Word
_Unwind_GetCFA (struct _Unwind_Context *context);
extern __inline__ void
_Unwind_SetGR (struct _Unwind_Context *context, int index, _Unwind_Word val)
{
  int size;
  void *ptr;
  index = (index);
  if (index >= (int) sizeof(dwarf_reg_size_table))
    abort ();
  size = dwarf_reg_size_table[index];
  ptr = context->reg[index];
  if (size == sizeof(_Unwind_Ptr))
    * (_Unwind_Ptr *) ptr = val;
  else if (size == sizeof(_Unwind_Word))
    * (_Unwind_Word *) ptr = val;
  else
    abort ();
}

static __inline__ void *
_Unwind_GetGRPtr (struct _Unwind_Context *context, int index)
{
  index = (index);
  return context->reg[index];
}

static __inline__ __attribute__ ((always_inline)) void
_Unwind_SetGRPtr (struct _Unwind_Context *context, int index, void *p)
{
  index = (index);
  context->reg[index] = p;
}
extern __inline__ _Unwind_Ptr
_Unwind_GetIP (struct _Unwind_Context *context)
{
  return (_Unwind_Ptr) context->ra;
}
void *
_Unwind_FindEnclosingFunction (void *pc);

static const unsigned char *
extract_cie_info (const struct dwarf_cie *cie, struct _Unwind_Context *context,
                  _Unwind_FrameState *fs)
{
  const unsigned char *aug = cie->augmentation;
  const unsigned char *p = aug + strlen ((const char *)aug) + 1;
  const unsigned char *ret = ((void *)0);
  _Unwind_Word utmp;
  if (aug[0] == 'e' && aug[1] == 'h')
    {
      fs->eh_ptr = read_pointer (p);
      p += sizeof (void *);
      aug += 2;
    }
  p = read_uleb128 (p, &fs->code_align);
  p = read_sleb128 (p, &fs->data_align);
  if (cie->version == 1)
    fs->retaddr_column = *p++;
  else
    p = read_uleb128 (p, &fs->retaddr_column);
  fs->lsda_encoding = 0xff;
  if (*aug == 'z')
    {
      p = read_uleb128 (p, &utmp);
      ret = p + utmp;
      fs->saw_z = 1;
      ++aug;
    }
  while (*aug != '\0')
    {
      if (aug[0] == 'L')
        {
          fs->lsda_encoding = *p++;
          aug += 1;
        }
      else if (aug[0] == 'R')
        {
          fs->fde_encoding = *p++;
          aug += 1;
        }
      else if (aug[0] == 'P')
        {
          p = read_encoded_value (context, *p, p + 1,
                                  (_Unwind_Ptr *) &fs->personality);
          aug += 1;
        }
      else
        return ret;
    }
  return ret ? ret : p;
}
_Unwind_Word
execute_stack_op (const unsigned char *op_ptr, const unsigned char *op_end,
                  struct _Unwind_Context *context, _Unwind_Word initial);
void
execute_cfa_program (const unsigned char *insn_ptr,
                     const unsigned char *insn_end,
                     struct _Unwind_Context *context,
                     _Unwind_FrameState *fs);
_Unwind_Reason_Code
uw_frame_state_for (struct _Unwind_Context *context, _Unwind_FrameState *fs);

typedef struct frame_state
{
  void *cfa;
  void *eh_ptr;
  long cfa_offset;
  long args_size;
  long reg_or_offset[306 +1];
  unsigned short cfa_reg;
  unsigned short retaddr_column;
  char saved[306 +1];
} frame_state;

struct frame_state *
__frame_state_for (void *pc_target, struct frame_state *state_in);
typedef union { _Unwind_Ptr ptr; _Unwind_Word word; } _Unwind_SpTmp;

static __inline__ __attribute__ ((always_inline)) void
_Unwind_SetSpColumn (struct _Unwind_Context *context, void *cfa,
                     _Unwind_SpTmp *tmp_sp)
{
  int size = dwarf_reg_size_table[__builtin_dwarf_sp_column ()];
  if (size == sizeof(_Unwind_Ptr))
    tmp_sp->ptr = (_Unwind_Ptr) cfa;
  else if (size == sizeof(_Unwind_Word))
    tmp_sp->word = (_Unwind_Ptr) cfa;
  else
    abort ();
  _Unwind_SetGRPtr (context, __builtin_dwarf_sp_column (), tmp_sp);
}
void
uw_update_context_1 (struct _Unwind_Context *context, _Unwind_FrameState *fs);
void
uw_update_context (struct _Unwind_Context *context, _Unwind_FrameState *fs);
/* GCC's text is `__builtin_init_dwarf_reg_size_table (dwarf_reg_size_table);`: the compiler itself stores the size of each
   of its registers. Sony's has 306: the 176 of the public allegrex port and 130 more (the VFPU's). psp-gcc-4.0.4d would
   store 176, so the stores are written out; a memset of one byte is what gives the compiler's own code. */
#define SIZE(i) __builtin_memset (dwarf_reg_size_table + (i), 4, 1);
#define SIZE_X10(i) SIZE (i) SIZE ((i) + 1) SIZE ((i) + 2) SIZE ((i) + 3) SIZE ((i) + 4) \
  SIZE ((i) + 5) SIZE ((i) + 6) SIZE ((i) + 7) SIZE ((i) + 8) SIZE ((i) + 9)
#define SIZE_X100(i) SIZE_X10 (i) SIZE_X10 ((i) + 10) SIZE_X10 ((i) + 20) SIZE_X10 ((i) + 30) SIZE_X10 ((i) + 40) \
  SIZE_X10 ((i) + 50) SIZE_X10 ((i) + 60) SIZE_X10 ((i) + 70) SIZE_X10 ((i) + 80) SIZE_X10 ((i) + 90)
#define INIT_REG_SIZES SIZE_X100 (0) SIZE_X100 (100) SIZE_X100 (200) \
  SIZE (300) SIZE (301) SIZE (302) SIZE (303) SIZE (304) SIZE (305)
extern __inline__ __attribute__ ((always_inline)) void
init_dwarf_reg_size_table (void)
{
  INIT_REG_SIZES
}
void
uw_init_context_1 (struct _Unwind_Context *context,
                   void *outer_cfa, void *outer_ra);
long
uw_install_context_1 (struct _Unwind_Context *current,
                      struct _Unwind_Context *target);

static __inline__ _Unwind_Ptr
uw_identify_context (struct _Unwind_Context *context)
{
  return _Unwind_GetIP (context);
}
_Unwind_Reason_Code
_Unwind_RaiseException_Phase2(struct _Unwind_Exception *exc,
                              struct _Unwind_Context *context);
_Unwind_Reason_Code
_Unwind_RaiseException(struct _Unwind_Exception *exc);
_Unwind_Reason_Code
_Unwind_ForcedUnwind_Phase2(struct _Unwind_Exception *exc,
                            struct _Unwind_Context *context);
_Unwind_Reason_Code
_Unwind_ForcedUnwind (struct _Unwind_Exception *exc,
                      _Unwind_Stop_Fn stop, void * stop_argument);
void
_Unwind_Resume (struct _Unwind_Exception *exc);
_Unwind_Reason_Code
_Unwind_Resume_or_Rethrow (struct _Unwind_Exception *exc);
_Unwind_Reason_Code
_Unwind_Backtrace(_Unwind_Trace_Fn trace, void * trace_argument);

#endif
