
/* ==== FUN_70062d96 @ 70062d96 ==== 
 * signature: undefined4 __stdcall FUN_70062d96(void)
 * body: 70062d96-70062dc3
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_70062d96(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = DAT_70067d24;
  *(undefined4 *)(iVar1 + -8) = 0x70062da5;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}


