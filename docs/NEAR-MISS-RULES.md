# Near misses: which source change cures which difference

Collected on 2026-12-28 from 56 near misses that were solved later (the near miss beside the matched source) and from the 95
sources that were worked out from the notes of their near misses without the game. Those were compared with it on 2026-12-28: 88 of 95 were
EXACT. Not EXACT: 0x0884b700, 0x08976600, 0x089c1ce4, 0x089c228c, 0x08a5037c, 0x08a6f93c (`wip/predicted/`), so take a rule that only they
support as unproved; 0x08a5088c waits for a name. Addresses are the evidence; those marked `*` are from the first list of the 95, and those
marked `**` from its second. `gcc404xs` is the compiler unless a rule says otherwise. The reasons are those of
GCC 4.0.4's passes: read a pass's own dump (`-da -dS -dR -fsched-verbose=5`, `-fdump-tree-all`) before trying forms at random.

Notes older than 2026-12-23 were written with an earlier compiler build. Compile the near miss again first: part of the
difference may be gone.

## Types decide the order of loads and stores

The scheduler takes the instruction with the higher priority, then the one after which a register is free, then the one on which more
instructions depend, then the older one. Which instructions depend on which follows from the types (type-based aliasing). So a pair that
stays swapped in every statement order has a wrong type, not a wrong order. `lbpperm.py` tries these changes by itself (type phase).

- A flag byte: `_Bool`/`bool`, not `unsigned char`. A char access conflicts with every other access. Write the test after the store
  (0x0896c688*, 0x0891927c*, 0x088d0e0c*). Bits of a word: `bool` bit-fields give `ext`, unsigned ones and masks `lui`/`and` (0x088c4ea0*).
- A kind, mode or state word: an enum, not an `int` (0x0896e114*, 0x0896e1e8*, 0x0887f328*, 0x0884b700*, 0x08944bf0, 0x088949dc).
- A word that holds an address: a pointer (0x0895e454*, 0x08840b50*, 0x089df808*, 0x0894b31c*).
- A constructor whose loads and stores mix wrongly: give the copied members their different types first, then try the order (0x089117a4*).
- Two counted objects, one inside the other: the same counted base type for both (0x089798f4*).
- A 16- or 20-byte value read with `lwl`/`lwr` and stored with `sw`: a struct of `unsigned char b[20]` assigned as a whole. With
  `memcpy` into a `char[]` member the stores are `swl`/`swr` (0x088e4e9c*, 0x088e4020*; 0x08a4c644*, 0x08948160*).
- `ptr += n; count += n` finished before the next write: both fields and the update belong to a base class with a member function. Two
  fields of one struct never overlap for GCC, fields of different structs with one type may (0x08a55f00*).
- A load of a global above the stack adjustment: the global is `const` (0x088e4020*, 0x088e4b34, 0x08aa6e60).

## What a called function returns

- A store or load that the game has in the delay slot of a call, and ours before the arguments: the called function returns a value, even
  an unused one (0x089477cc*, 0x08947880*, 0x08947a88*, 0x08948160*, 0x089e6968*, 0x08a24e38).
- A constant after a call is in v1, not in v0: the same, `memset` returns `void *` (0x08a4c644*); with -O2 also a result that an inline
  helper drops (0x08a4b074*).
- A normal call at the end where ours jumps: the called function returns `bool` and the caller `int` (0x08878d74*).
- Registers one higher than ours over a whole function: a further argument is passed through (0x08826ae8*).
- Both paths start with the same load: both calls take that global (0x088cec0c*).

## Order that the source does decide

- A load used once moves to its use. Read values into locals when something with a side effect stands between (0x08908504*, 0x089762a0);
  take a repeated `h.p->` into a local (0x088bbf6c); or read the field again and drop the local (0x0899950c).
- List heads: a node struct, `head->next = head; head->prev = head;`, or an inline `init(head)` (0x08840f44, 0x089e8ee0, 0x088adb5c,
  0x08913990, 0x08a4e08c).
- Constructors: base class and member constructors in place of stores in a row; a sub-object with its own `reset()` (0x089cdf50*,
  0x0894b31c*, 0x08949854, 0x08949b18, 0x08945ae8).
- Command buffers: the cursor moves with each write, or once after the last (0x08969f6c*, 0x08a23ea0).
- `A |= x; B &= y` with B loaded first: the caller computes the new B and passes it to an inline setter (0x08a0d540).
- Swapped stack slots: the order of the declarations (0x08988ce8), or an inline member that returns the call's result without a named
  copy (0x08927dcc*, 0x0899d3ac*).
- A cheap operation done at once and kept over a call: the value is a small class passed by value (0x089668b4*).

## Operand order of `beq`, `bne`, `addu`

- At -Os the source order holds: swap the operands (0x08975b04*, 0x088adeb4).
- At -O2 the value that was made first comes first, whatever the source says. Change which one that is:
  - loops over a vector or list: iterator objects from `begin()` and `end()`, compared through references, and one plain `for`
    (0x08a4432c*, 0x08a443c4*, 0x08a52414*, 0x08a11998); an inline `remove(vector, value)` with an `erase` that takes the iterator by
    value (0x08a064a8*); the real text of `std::list::_M_clear` (0x08a5088c*, 0x08a4df34);
  - `field + count`: an `int` count, whose conversion to unsigned makes a newer value (0x08a50268*).
- Base before offset in `addu` for `a[i].f = x`: store through a reference (0x08a1d41c*, 0x08a1d450*, 0x08969f6c*) or a pointer to the
  element (0x0897bc8c*).
- A member offset added to the index, not the base: two typed arrays inside one struct (0x08a27584).

## Registers

- `lw v1,N(v0); jalr v1` for a virtual call where ours uses v0 twice: `gcc404xs-O2` and a real virtual call or `delete` in C++
  (0x08a4402c*, 0x08a3c10c*, 0x08a59840*, 0x08a26bec). v1 in place of v0 in short functions is a sign of -O2 (0x08a0fef0,
  0x08a064e4, 0x08a1b4c8).
- Two values swap registers around `if (x)`: make x a pointer; GCC guesses a pointer test the other way (0x08a4a2dc*, 0x08a5ec40).
- s0 and s1 swapped: declare the locals in the order of their loads (0x08a781e0), use a pointer parameter in place of an int (0x08a443c4*),
  store the short-lived value early (0x089df808*), or return the real struct type (0x089e68b4).
- The shift temporary of `frames * 1000 / 30`: the called function takes a 64-bit value (0x08918e8c).

## Single instructions

- `lwl`/`lwr` and a plain `sw`: `__builtin_memcpy(&b->len, cursor, 4)` from a `char *` (0x08a1b4c8).
- A field of the source loaded again after a store to the destination: both are read as arrays of one type; two typed structs drop the
  second load (0x089762a0).
- `sra` and `sll` of an element count that ours folds into one `ins`: take the count as a pointer difference before the call that lies
  between (0x0889d408).
- `lui`, `addiu`, `beqz` on the address of a function: the test of a weak symbol, `__attribute__((weak))` on the declaration
  (0x089eb5a4).
- unsigned to float with a pair of `cvt` on two paths: `gcc171-Os` (0x08823048, 0x088231d8).

## Branches

- Constants or addresses in the other arm (`movn` for `movz`): `cond ? a : b` in the argument, the preset one first
  (0x08965a2c*, 0x089c1ce4*, 0x089c228c*).
- A branch where ours has `movz` or `xori` for the last test: a `switch` with a `return` in each case (0x08970e10*, 0x0895f9c4).
- `map::find` that keeps its end test as branches: the result has another pointer type than the walked node (0x088b6828*, 0x0880c280*).
- The same tail in two arms: write it out in both, GCC merges it (0x0898ec18*).
- `bnel` with the reload of a list head in its slot: `if (!empty) { while (head.next != head) ... }` (0x088c8f48*).
- A tree walk with the sides swapped: negate the test and set result and node in each arm (0x0887f4fc).
- A guard loaded with `lb`: the guard variable of a local static, 8 bytes, whose first byte is read (0x0895afe0*, 0x0895b184).
- A deleting destructor one word off: the C++ class with a virtual destructor (0x08a5088c*, 0x08a50984).

## Profiles

- `gcc404xs-O2` fits most C++ code between 0x08a00000 and 0x08a5ffff. Try it there first.
- A call that is not turned into a jump, with an order of loads that no type explains: `gcc402x-O1` (0x0895d380, 0x089736ec).
- A value reloaded after a join in our code, and kept in a register with the other load in a stub after the end of the function in the
  game's: the flag `-fgcse-after-reload` (docs/TOOLCHAIN.md, findings log, 2026-12-28).

## Longer differences

From the second list of the 95 sources.

- A null test that the game keeps after the pointer was used (GCC deletes the test after `p->x`): the use goes through a member function or
  operator of a small member class, so that another pointer is read (0x08a5037c**, 0x089df2b8**, 0x089956e0**).
- Calls written out in every `case` and arm; GCC merges equal tails late, after it dropped the reloads in each copy (0x08aa7bcc**,
  0x0893d8a8**, 0x08911afc**).
- An early return with its own epilogue: an inline predicate with nested `if` and two returns (0x08a7e774**, 0x0887e580**).
- `slti s,v,0` where `fd < 0` gives `srl s,v,31`: the negation of an inline bool test (0x0887e580**).
- The same constant made again for each use: the expression is in an inline helper called once per arm (0x089598ac**).
- `move a0,zero; move a1,zero` stored in two words: one 64-bit member (0x089460d8**).
- A tail call although the address of a local pair was passed before: the pair goes by value (0x089460d8**).
- A pointer stored after all zero stores of a new block: the block's words are a union (0x08a7748c**).
- A constructor loop that counts to `n + 1` with `bnel`: `new T[n]` with a default constructor (0x08aa6ebc**).
- Containers: `find` through an iterator class for the result (0x0882da18**, 0x088796e8**); `insert()` that returns
  `pair<iterator, bool>` (0x0886a424**); `size()` as `distance(begin(), end())` with const iterators (0x08a61ec8**); placement `new`
  declared `throw()`, which gives `addiu a2,v0,8; beqz a2` (0x08976600**).
- An array of smart pointers cleared in a loop: `for (i) b[i].reset()`, GCC makes the moving pointer (0x089720f8**).
