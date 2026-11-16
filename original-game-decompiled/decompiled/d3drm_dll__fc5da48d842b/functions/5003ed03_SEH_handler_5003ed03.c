
/* ==== SEH_handler_5003ed03 @ 5003ed03 ==== 
 * signature: undefined SEH_handler_5003ed03(void)
 * body: 5003ed03-5003ed25
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_handler_5003ed03(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


