/* Supplemental reconstructed pseudocode for FUN_2bfe13fb at 2bfe13fb.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[2bfe13fb, 2bfe14db]]
 */

undefined4 FUN_2bfe13fb(void)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  bool bVar4;
  
  FUN_2bfd7560();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe4;
  DVar1 = GetLastError();
  bVar4 = DAT_2bfe9d58 == (DWORD *)0x0;
  *(DWORD *)(unaff_EBP + -0x18) = DVar1;
  if (bVar4) {
    DVar1 = GetVersion();
    if (((DVar1 & 0x80000000) == 0) || (iVar2 = 1, 3 < (byte)DVar1)) {
      iVar2 = 0;
    }
    if (false) {
      DAT_2bfe9d58 = (DWORD *)0x0;
    }
    else {
      DAT_2bfe9d58 = FUN_2bfe0fbf(&DAT_2bfe9ce0,iVar2);
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_2bfe9d58 + 8));
  if (*extraout_ECX == 0) {
    iVar2 = FUN_2bfe1011((int)DAT_2bfe9d58);
    *extraout_ECX = iVar2;
  }
  iVar2 = FUN_2bfe1170(DAT_2bfe9d58,*extraout_ECX);
  *(int *)(unaff_EBP + -0x14) = iVar2;
  if (iVar2 == 0) {
    uVar3 = (**(code **)(unaff_EBP + 8))();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
    FUN_2bfe11b6();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_2bfe9d58 + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  SetLastError(*(DWORD *)(unaff_EBP + -0x18));
  uVar3 = *(undefined4 *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}

