
/* ==== FUN_60002b72 @ 60002b72 ==== 
 * signature: undefined4 __stdcall FUN_60002b72(void)
 * body: 60002b72-60002b94
 */

undefined4 FUN_60002b72(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x88770082;
}


