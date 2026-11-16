
/* ==== FUN_600017de @ 600017de ==== 
 * signature: undefined4 __stdcall FUN_600017de(void)
 * body: 600017de-600017ef
 */

undefined4 FUN_600017de(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


