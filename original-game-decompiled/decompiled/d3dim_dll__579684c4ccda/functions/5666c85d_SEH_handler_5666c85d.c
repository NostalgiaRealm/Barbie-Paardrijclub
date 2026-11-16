
/* ==== SEH_handler_5666c85d @ 5666c85d ==== 
 * signature: undefined SEH_handler_5666c85d(void)
 * body: 5666c85d-5666c88b
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1 and handler restores ESP from EBP-18h.
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3dim_dll__579684c4ccda/small-gap-evidence.json; MSVC SEH scope entry
   (-1, filter, handler) has original HIGHLOW relocations for both code addresses; filter returns1
   and handler restores ESP from EBP-18h. */

undefined4 SEH_handler_5666c85d(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666c86c;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


