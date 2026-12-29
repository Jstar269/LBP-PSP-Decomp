;; loads 3; a store holds the memory unit for 3 cycles (README.md, change 3)
(define_automaton "allegrex_mem")
(define_cpu_unit "alg_mem" "allegrex_mem")
(define_insn_reservation "alg_load" 3
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "load,fpload,fpidxload"))
  "alu+alg_mem")
(define_insn_reservation "alg_store" 1
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "store,fpstore,fpidxstore"))
  "alu+alg_mem,alg_mem*2")
;; game: latencies of the retail compiler where they differ from generic.md
;; float conversions (trunc.w.s, cvt.s.w...): generic 1
(define_insn_reservation "alg_fcvt" 4
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "fcvt"))
  "alu")
;; mov.s, abs.s, neg.s: generic 2
(define_insn_reservation "alg_fmove" 4
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "fabs,fneg,fmove"))
  "alu")
;; float comparisons: generic 3
(define_insn_reservation "alg_fcmp" 4
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "fcmp"))
  "alu")
;; single-precision multiplications: generic 7
(define_insn_reservation "alg_fmul_single" 4
  (and (eq_attr "cpu" "allegrex")
       (and (eq_attr "type" "fmul,fmadd") (eq_attr "mode" "SF")))
  "alu")
;; mfc1, mtc1: generic 2
(define_insn_reservation "alg_xfer" 3
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "xfer"))
  "alu")
;; integer multiplications: generic 17
(define_insn_reservation "alg_imul" 5
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "imul,imadd"))
  "alu+imuldiv*5")
;; single-precision div.s and sqrt.s: generic 23 and 54
(define_insn_reservation "alg_fdiv_fsqrt_single" 28
  (and (eq_attr "cpu" "allegrex")
       (and (eq_attr "type" "fdiv,frdiv,fsqrt,frsqrt") (eq_attr "mode" "SF")))
  "alu")
(define_insn_reservation "alg_hilo" 1
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "mthilo,mfhilo"))
  "alu")
;; VFPU
(define_insn_reservation "alg_vload" 3
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "vload"))
  "alu+alg_mem")
(define_insn_reservation "alg_vstore" 1
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "vstore"))
  "alu+alg_mem,alg_mem*2")
(define_insn_reservation "alg_vconst" 3
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "vconst"))
  "alu")
(define_insn_reservation "alg_vzeroq" 1
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "vzeroq"))
  "alu")
(define_insn_reservation "alg_vmove" 3
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "vmove"))
  "alu")
(define_insn_reservation "alg_vasm" 0
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "vasm"))
  "alu")
(define_insn_reservation "alg_vxfer" 3
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "vmtv,vmfv"))
  "alu")
(define_insn_reservation "alg_varith" 5
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "varith"))
  "alu")
(define_insn_reservation "alg_vdot" 7
  (and (eq_attr "cpu" "allegrex") (eq_attr "type" "vdot"))
  "alu")
