/* Supplemental reconstructed pseudocode for FUN_60001787 at 60001787.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[60001787, 600017dd]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_60001787(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x20) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    puVar2 = *(undefined4 **)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar1 + -4) = 1;
    piVar3 = (int *)*puVar2;
    *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + 0x18);
    uVar6 = *(undefined4 *)(unaff_EBP + 0xc);
    *(int *)(iVar1 + -0xc) = unaff_EBP + -0x70;
    *(int *)(iVar1 + -0x10) = unaff_EBP + -0x38;
    *(undefined4 *)(iVar1 + -0x14) = uVar6;
    iVar4 = *piVar3;
    *(int **)(iVar1 + -0x18) = piVar3;
    pcVar5 = *(code **)(iVar4 + 0x14);
    puVar7 = (undefined1 *)(iVar1 + -0x1c);
    *(undefined4 *)(iVar1 + -0x1c) = 0x600017cd;
    uVar6 = (*pcVar5)();
    *(undefined **)(puVar7 + -4) = &DAT_6000a388;
    *(undefined4 *)(puVar7 + -8) = 0x600017da;
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar7 + -4));
  }
  else {
    *(undefined **)(iVar1 + -4) = &DAT_6000a388;
    *(undefined4 *)(iVar1 + -8) = 0x600017a9;
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
    uVar6 = 0x80070057;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar6;
}

