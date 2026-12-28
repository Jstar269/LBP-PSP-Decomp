# Sources that fit a description of the retail code

The notes of a near miss say what the game's code has in the place of ours. For 60 functions (10,028 bytes) that was enough to write
the game's code down, and each source here compiles to exactly that with `psp-gcc-4.0.4d`. No retail byte was read, so nothing here
is a match: a note can be wrong or incomplete. With the module at hand:

```text
python tools/lbplibrary.py --tag p1 --install wip/predicted     # compares all of them; moves the EXACT ones to src/, names to symbols/
python tools/lbplint.py --remove-finished                       # then removes the near misses these replace
```

and the usual steps for new sources (`lbporigin.py`, `lbpreuse.py generate --write`, `lbppromote.py promote`). A source that is
not EXACT is a better near miss than the one it came from: compare it with `lbpdiff.py` and move it to `wip/`.

"from the note" = the note names every changed instruction and the count agrees. Everything else is less certain and says why.

| Function | Bytes | Source | From | Where its target comes from |
| --- | ---: | --- | --- | --- |
| 0x0880c280 | 92 | `map_find_0880c280.cpp` | `wip/map_find_0880c280.cpp` | inferred from the sibling 0x088b6828 |
| 0x08826ae8 | 60 | `ptmf_call_08826ae8.cpp` | `wip/ptmf_call_08826ae8.cpp` | from the note |
| 0x08840b50 | 248 | `near_08840b50.cpp` | `wip/near_08840b50.c` | from the note |
| 0x0884b700 | 292 | `loader_ctor_0884b700.cpp` | `wip/loader_ctor_0884b700.cpp` | the note counts 6 words, 3 were left with today's compiler |
| 0x08878d74 | 72 | `reset_flag_then_call_08878d74.c` | `wip/reset_flag_then_call_08878d74.c` | from the note |
| 0x0887a0fc | 164 | `FUN_0887a0fc.c` | `wip/FUN_0887a0fc_lbp10a.c` | store order close to steering |
| 0x0887f328 | 168 | `desc_new_0887f328.c` | `wip/desc_new_0887f328.c` | from the note |
| 0x088b6828 | 92 | `uintmap_find_088b6828.c` | `wip/uintmap_find_088b6828.c` | from the note |
| 0x088c4ea0 | 116 | `flag_toggle_088c4ea0.c` | `wip/flag_toggle_088c4ea0.c` | from the note |
| 0x088c8f48 | 232 | `near_088c8f48.c` | `wip/near_088c8f48.c` | from the note |
| 0x088cec0c | 92 | `near_088cec0c.c` | `wip/near_088cec0c.c` | from the note |
| 0x088d0e0c | 244 | `net_send_current_088d0e0c.cpp` | `wip/net_send_current_088d0e0c.cpp` | from the note |
| 0x088e4020 | 160 | `FUN_088e4020.c` | `wip/FUN_088e4020_lbp10a.c` | from the note |
| 0x088e4e9c | 300 | `FUN_088e4e9c.c` | `wip/FUN_088e4e9c.c` | from the note |
| 0x08908504 | 212 | `save_outfit_08908504.cpp` | `wip/save_outfit_08908504.cpp` | from the note |
| 0x089117a4 | 64 | `vtable_obj_init_089117a4.c` | `wip/vtable_obj_init_089117a4.c` | field types are a guess; two notes of this function differ |
| 0x0891927c | 172 | `remove_entry_0891927c.c` | `wip/remove_entry_0891927c.c` | from the note |
| 0x08927dcc | 236 | `insert_ref_08927dcc.cpp` | `wip/insert_ref_08927dcc.cpp` | from the note |
| 0x089477cc | 180 | `init_view_089477cc.c` | `wip/init_view_089477cc.c` | from the note |
| 0x08947880 | 180 | `init_view_08947880.c` | `wip/init_view_08947880.c` | from the note |
| 0x08947a88 | 172 | `init_view_08947a88.c` | `wip/init_view_08947a88.c` | from the note |
| 0x08948160 | 268 | `ctor_unaligned_08948160.c` | `wip/ctor_unaligned_08948160.c` | 2 of the 5 words inferred |
| 0x0894b31c | 200 | `queue_event_0894b31c.cpp` | `wip/queue_event_0894b31c.cpp` | from the note |
| 0x0895afe0 | 124 | `FUN_0895afe0.c` | `wip/FUN_0895afe0.c` | inferred from the sibling 0x0895b184 |
| 0x0895e454 | 220 | `FUN_0895e454.c` | `wip/FUN_0895e454.c` | from the note |
| 0x08965a2c | 60 | `cond_ret_08965a2c.c` | `wip/cond_ret_08965a2c.c` | from the note |
| 0x089668b4 | 228 | `FUN_089668b4.cpp` | `wip/FUN_089668b4.c` | from the note |
| 0x08969f6c | 144 | `FUN_08969f6c.cpp` | `wip/FUN_08969f6c.c` | from the note |
| 0x0896c688 | 236 | `FUN_0896c688.c` | `wip/FUN_0896c688.c` | from the note |
| 0x0896e114 | 212 | `FUN_0896e114.c` | `wip/FUN_0896e114.c` | from the note |
| 0x0896e1e8 | 212 | `FUN_0896e1e8.c` | `wip/FUN_0896e1e8.c` | from the note |
| 0x08970e10 | 76 | `mode_sel_08970e10.c` | `wip/mode_sel_08970e10.c` | inferred: size, word count and last test fit the note |
| 0x08975b04 | 144 | `FUN_08975b04.c` | `wip/FUN_08975b04.c` | 1 of 6 words was left with today's compiler |
| 0x089798f4 | 160 | `FUN_089798f4.c` | `wip/FUN_089798f4.c` | from the note |
| 0x0897bc8c | 256 | `FUN_0897bc8c.c` | `wip/FUN_0897bc8c.c` | from the note |
| 0x0898ec18 | 256 | `FUN_0898ec18.c` | `wip/FUN_0898ec18.c` | from the note |
| 0x0899d3ac | 216 | `insert_ref_0899d3ac.cpp` | `wip/insert_ref_0899d3ac.cpp` | from the note |
| 0x089c1ce4 | 96 | `ptr_select_089c1ce4.c` | `wip/ptr_select_089c1ce4.c` | from the note |
| 0x089c228c | 96 | `ptr_select_089c228c.c` | `wip/ptr_select_089c228c.c` | from the note |
| 0x089cdf50 | 276 | `FUN_089cdf50.cpp` | `wip/FUN_089cdf50.c` | revised once after a natural source gave the noted order |
| 0x089df808 | 152 | `pooled_new_089df808.cpp` | `wip/pooled_new_089df808.c` | prologue order inferred |
| 0x089e174c | 144 | `list_insert_089e174c.cpp` | `wip/list_insert_089e174c.cpp` | inferred from the note's words |
| 0x089e6968 | 152 | `key_pair_089e6968.c` | `wip/key_pair_089e6968.c` | from the note |
| 0x08a064a8 | 60 | `FUN_08a064a8.cpp` | `wip/FUN_08a064a8_08a064a8.c` | from the note |
| 0x08a1d41c | 52 | `near_08a1d41c.cpp` | `wip/near_08a1d41c.c` | from the note |
| 0x08a1d450 | 52 | `near_08a1d450.cpp` | `wip/near_08a1d450.c` | from the note |
| 0x08a3c10c | 188 | `FUN_08a3c10c.cpp` | `wip/FUN_08a3c10c_08a3c10c.c` | from the note |
| 0x08a4402c | 136 | `destroy_two_owned_08a4402c.cpp` | `wip/destroy_two_owned_08a4402c.c` | from the note |
| 0x08a4432c | 60 | `FUN_08a4432c.cpp` | `wip/FUN_08a4432c_08a4432c.c` | from the note |
| 0x08a443c4 | 128 | `FUN_08a443c4.cpp` | `wip/FUN_08a443c4_08a443c4.c` | from the note |
| 0x08a4a2dc | 124 | `heap_check_08a4a2dc.c` | `wip/heap_check_08a4a2dc.c` | from the note |
| 0x08a4b074 | 172 | `FUN_08a4b074.c` | `wip/FUN_08a4b074_lbp10a.c` | from the note |
| 0x08a4c644 | 336 | `FUN_08a4c644.c` | `wip/FUN_08a4c644_lbp11b.c` | from the note |
| 0x08a50268 | 196 | `emitter_update_08a50268.c` | `wip/emitter_update_08a50268.c` | 1 of 7 words was left with today's compiler |
| 0x08a5088c | 248 | `emitter_deleting_dtor_08a5088c.cpp` | `wip/emitter_deleting_dtor_08a5088c.c` | from the note |
| 0x08a52414 | 168 | `insert_unique_by_key_08a52414.cpp` | `wip/insert_unique_by_key_08a52414.cpp` | from the note |
| 0x08a55f00 | 188 | `FUN_08a55f00.cpp` | `wip/FUN_08a55f00_lbp10a.c` | store order inferred |
| 0x08a59840 | 132 | `FUN_08a59840.cpp` | `wip/FUN_08a59840_08a59840.c` | from the note |
| 0x08a5ebac | 140 | `camera_update_08a5ebac.c` | `wip/camera_update_08a5ebac.c` | form is slightly artificial |
| 0x08a71114 | 172 | `fun_08a71114.c` | `wip/fun_08a71114.c` | inferred: the 8 words the note names |
