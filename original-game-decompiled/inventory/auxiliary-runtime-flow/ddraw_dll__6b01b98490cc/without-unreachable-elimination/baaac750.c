/* Supplemental reconstructed pseudocode for FUN_baaac750 at baaac750.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[baaac750, baaac877]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_baaac750(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x3c) != 0) {
    *(undefined4 *)(iVar2 + -4) = 0;
    *(undefined4 *)(iVar2 + -8) = 0;
    *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_EBP + -0x28);
    *(undefined4 *)(iVar2 + -0x10) = 0xbaaac766;
    InternalUnlock(*(int **)(iVar2 + -0xc),*(int *)(iVar2 + -8),*(uint *)(iVar2 + -4));
    *(undefined4 *)(unaff_EBP + -0x3c) = 0;
  }
  if ((*(int *)(unaff_EBP + -0x40) != 0) && (*(int *)(unaff_EBP + -0x20) != 0)) {
    *(undefined4 *)(iVar2 + -4) = 0;
    *(undefined4 *)(iVar2 + -8) = 0;
    *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_EBP + -0x20);
    *(undefined4 *)(iVar2 + -0x10) = 0xbaaac789;
    InternalUnlock(*(int **)(iVar2 + -0xc),*(int *)(iVar2 + -8),*(uint *)(iVar2 + -4));
    *(undefined4 *)(unaff_EBP + -0x40) = 0;
  }
  if ((((*(int *)(*(int *)(unaff_EBP + -0x28) + 0x28) != 0) &&
       ((*(byte *)(*(int *)(unaff_EBP + -0x30) + 4) & 0x20) != 0)) &&
      (iVar3 = *(int *)(*(int *)(unaff_EBP + -0x30) + 0x460), iVar3 != 0)) &&
     ((*(byte *)(**(int **)(unaff_EBP + -0x58) + 1) & 1) == 0)) {
    *(int *)(iVar2 + -4) = iVar3;
    *(undefined4 *)(iVar2 + -8) = 0xbaaac7c0;
    FUN_baac8749();
  }
  **(ushort **)(unaff_EBP + -0x1c) = **(ushort **)(unaff_EBP + -0x1c) & 0xffef;
  if ((*(int *)(unaff_EBP + -0x278) != 0) &&
     (((*(int *)(*(int *)(*(int *)(unaff_EBP + -0x34) + 0x40) + 0x2a8) == 0 ||
       (*(int *)(unaff_EBP + -0x48) != 0)) || (*(int *)(unaff_EBP + -0x54) != 0)))) {
    if ((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 5) & 6) != 0) {
      do {
        *(undefined4 *)(iVar2 + -4) = 2;
        *(undefined4 *)(iVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x28);
        *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_EBP + -0x34);
        *(undefined4 *)(iVar2 + -0x10) = 0xbaaac804;
        iVar3 = FUN_baab44c0(*(int *)(iVar2 + -0xc),*(int *)(iVar2 + -8),*(undefined4 *)(iVar2 + -4)
                            );
      } while (iVar3 != 0);
      puVar1 = (uint *)(*(int *)(*(int *)(unaff_EBP + -0x20) + 4) + 4);
      *puVar1 = *puVar1 & 0xfffff9ff;
      puVar1 = (uint *)(**(int **)(unaff_EBP + -0xa4) + 4);
      *puVar1 = *puVar1 & 0xfffff9ff;
    }
    if (*(int *)(unaff_EBP + -0x48) != 0) {
      *(undefined4 *)(iVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x34);
      *(undefined4 *)(iVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(iVar2 + -0xc) = 0xbaaac837;
      FUN_baab6b90(*(int **)(iVar2 + -8),*(int *)(iVar2 + -4));
    }
    if (*(int *)(unaff_EBP + -0x54) != 0) {
      *(undefined4 *)(iVar2 + -4) = *(undefined4 *)(unaff_EBP + -0x34);
      *(undefined4 *)(iVar2 + -8) = *(undefined4 *)(unaff_EBP + -0x20);
      *(undefined4 *)(iVar2 + -0xc) = 0xbaaac84d;
      FUN_baab6b90(*(int **)(iVar2 + -8),*(int *)(iVar2 + -4));
    }
  }
  *(undefined4 *)(iVar2 + -4) = DAT_baadab40;
  puVar4 = (undefined1 *)(iVar2 + -8);
  *(undefined4 *)(iVar2 + -8) = 0xbaaac85b;
  Ordinal_98();
  *(undefined4 *)(puVar4 + -4) = DAT_baadab68;
  *(undefined4 *)(puVar4 + -8) = 0xbaaac867;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar4 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_baaac923();
  return;
}

