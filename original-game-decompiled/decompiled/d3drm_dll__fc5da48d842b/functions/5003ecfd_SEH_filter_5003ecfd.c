
/* ==== SEH_filter_5003ecfd @ 5003ecfd ==== 
 * signature: undefined SEH_filter_5003ecfd(void)
 * body: 5003ecfd-5003ed02
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_filter_5003ecfd(void)

{
  return 1;
}


