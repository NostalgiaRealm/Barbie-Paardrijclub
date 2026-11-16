/* Supplemental reconstructed pseudocode for FUN_6000258c at 6000258c.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[6000258c, 600025e0]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_6000258c(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x20) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    puVar2 = *(undefined4 **)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar1 + -4) = 0;
    *(undefined4 *)(iVar1 + -8) = 0;
    piVar3 = (int *)*puVar2;
    *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(unaff_EBP + 0x14);
    uVar5 = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(iVar1 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar1 + -0x14) = uVar5;
    *(int **)(iVar1 + -0x18) = piVar3;
    pcVar4 = *(code **)(*piVar3 + 0x14);
    puVar6 = (undefined1 *)(iVar1 + -0x1c);
    *(undefined4 *)(iVar1 + -0x1c) = 0x600025d0;
    uVar5 = (*pcVar4)();
    *(undefined **)(puVar6 + -4) = &DAT_6000a388;
    *(undefined4 *)(puVar6 + -8) = 0x600025dd;
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar6 + -4));
  }
  else {
    *(undefined **)(iVar1 + -4) = &DAT_6000a388;
    *(undefined4 *)(iVar1 + -8) = 0x600025ae;
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
    uVar5 = 0x80070057;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar5;
}

