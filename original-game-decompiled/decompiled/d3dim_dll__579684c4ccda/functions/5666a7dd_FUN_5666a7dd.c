
/* ==== FUN_5666a7dd @ 5666a7dd ==== 
 * signature: undefined4 __stdcall FUN_5666a7dd(void)
 * body: 5666a7dd-5666a807
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_5666a7dd(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_56687464;
  *(undefined4 *)(iVar1 + -8) = 0x5666a7ec;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}


