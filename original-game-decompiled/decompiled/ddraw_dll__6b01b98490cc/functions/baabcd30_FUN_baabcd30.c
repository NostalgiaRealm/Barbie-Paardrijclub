
/* ==== FUN_baabcd30 @ baabcd30 ==== 
 * signature: undefined4 __stdcall FUN_baabcd30(void)
 * body: baabcd30-baabcd5a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_baabcd30(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_baadab68;
  *(undefined4 *)(iVar1 + -8) = 0xbaabcd3f;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}


