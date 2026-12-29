# Sources that fit a description of the retail code

The notes of a near miss say what the game's code has in the place of ours. For 95 functions that was enough to work out a source
without the retail code. `lbplibrary.py --tag p1 wip/predicted` compared them on 2026-12-28: 88 were EXACT (seven of these had an
accepted source already), and two of the EXACT ones went back to `wip/` because they need fixed-offset casts (0x0896e114,
0x0896e1e8). The sources below are the rest. The first note line of each says how many words differ; most are closer than the near
miss they came from. `lbpdiff.py` shows the difference.

| Function | Bytes | Source | From | Where its target comes from |
| --- | ---: | --- | --- | --- |
| 0x0884b700 | 292 | `loader_ctor_0884b700.cpp` | `wip/loader_ctor_0884b700.cpp` | the note counts 6 words, 3 were left with today's compiler |
| 0x089c1ce4 | 96 | `ptr_select_089c1ce4.c` | `wip/ptr_select_089c1ce4.c` | from the note |
| 0x089c228c | 96 | `ptr_select_089c228c.c` | `wip/ptr_select_089c228c.c` | from the note |
| 0x08a5088c | 248 | `emitter_deleting_dtor_08a5088c.cpp` | `wip/emitter_deleting_dtor_08a5088c.c` | from the note |
| 0x08976600 | 160 | `FUN_08976600.cpp` | `wip/FUN_08976600.c` | from the note; order of the middle stores open |
| 0x08a5037c | 212 | `emitter_clear_slots_08a5037c.cpp` | `wip/emitter_clear_slots_08a5037c.c` | fits the note, its word count and the length |
| 0x08a6f93c | 156 | `FUN_08a6f93c.cpp` | `wip/FUN_08a6f93c.cpp` | fits the note, its word count and the length; operand order in the latch open |
