/* Supplemental reconstructed pseudocode for FUN_2bfab770 at 2bfab770.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[2bfab770, 2bfab850]]
 */

undefined4 FUN_2bfab770(void)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  int *extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  bool bVar4;
  
  FUN_2bfa2840();
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffe4;
  DVar1 = GetLastError();
  bVar4 = DAT_2bfb1bb8 == (DWORD *)0x0;
  *(DWORD *)(unaff_EBP + -0x18) = DVar1;
  if (bVar4) {
    DVar1 = GetVersion();
    if (((DVar1 & 0x80000000) == 0) || (iVar2 = 1, 3 < (byte)DVar1)) {
      iVar2 = 0;
    }
    if (false) {
      DAT_2bfb1bb8 = (DWORD *)0x0;
    }
    else {
      DAT_2bfb1bb8 = FUN_2bfab334(&DAT_2bfb1b40,iVar2);
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(DAT_2bfb1bb8 + 8));
  if (*extraout_ECX == 0) {
    iVar2 = FUN_2bfab386((int)DAT_2bfb1bb8);
    *extraout_ECX = iVar2;
  }
  iVar2 = FUN_2bfab4e5(DAT_2bfb1bb8,*extraout_ECX);
  *(int *)(unaff_EBP + -0x14) = iVar2;
  if (iVar2 == 0) {
    uVar3 = (**(code **)(unaff_EBP + 8))();
    *(undefined4 *)(unaff_EBP + -0x14) = uVar3;
    FUN_2bfab52b();
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(DAT_2bfb1bb8 + 8));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  SetLastError(*(DWORD *)(unaff_EBP + -0x18));
  uVar3 = *(undefined4 *)(unaff_EBP + -0x14);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}

