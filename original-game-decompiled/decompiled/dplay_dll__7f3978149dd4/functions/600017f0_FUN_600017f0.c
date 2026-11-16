
/* ==== FUN_600017f0 @ 600017f0 ==== 
 * signature: undefined4 __stdcall FUN_600017f0(void)
 * body: 600017f0-60001812
 */

undefined4 FUN_600017f0(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x88770082;
}


