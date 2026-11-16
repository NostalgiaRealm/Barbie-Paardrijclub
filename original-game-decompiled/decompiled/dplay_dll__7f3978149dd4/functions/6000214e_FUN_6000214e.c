
/* ==== FUN_6000214e @ 6000214e ==== 
 * signature: undefined4 __stdcall FUN_6000214e(void)
 * body: 6000214e-60002170
 */

undefined4 FUN_6000214e(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x88770082;
}


