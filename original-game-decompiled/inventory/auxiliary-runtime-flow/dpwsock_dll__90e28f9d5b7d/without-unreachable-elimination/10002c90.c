/* Supplemental reconstructed pseudocode for FUN_10002c90 at 10002c90.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[10002c90, 10002cab]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10002c90(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar8 = *(undefined1 **)(unaff_EBP + -0x18);
  **(undefined4 **)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  while( true ) {
    while( true ) {
      iVar5 = *(int *)(unaff_EBP + 8);
      *(undefined4 *)(puVar8 + -4) = 0x10002cbb;
      FUN_100015e0(iVar5);
      if (*(int *)(unaff_EBP + -0x1c) != 0) {
        *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
        return 0;
      }
      puVar1 = *(undefined4 **)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar8 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(puVar8 + -8) = *puVar1;
      puVar6 = puVar8 + -0xc;
      *(undefined4 *)(puVar8 + -0xc) = 0x10002bf8;
      DVar3 = WaitForSingleObject(*(HANDLE *)(puVar8 + -8),*(DWORD *)(puVar8 + -4));
      iVar5 = *(int *)(unaff_EBP + 8);
      *(undefined4 *)(puVar6 + -4) = 0x10002c02;
      FUN_100015d0(iVar5);
      *(undefined4 *)(puVar6 + -4) = **(undefined4 **)(unaff_EBP + -0x24);
      puVar7 = puVar6 + -8;
      *(undefined4 *)(puVar6 + -8) = 0x10002c0e;
      ResetEvent(*(HANDLE *)(puVar6 + -4));
      *(undefined4 *)(puVar7 + -4) = **(undefined4 **)(unaff_EBP + -0x30);
      puVar8 = puVar7 + -8;
      *(undefined4 *)(puVar7 + -8) = 0x10002c1a;
      SetEvent(*(HANDLE *)(puVar7 + -4));
      pcVar2 = (code *)**(undefined4 **)(unaff_EBP + -0x20);
      if (pcVar2 != (code *)0x0) break;
      *(undefined4 *)(unaff_EBP + -0x1c) = 1;
    }
    if (DVar3 == 0x102) break;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined4 *)(puVar8 + -4) = **(undefined4 **)(unaff_EBP + -0x2c);
    *(undefined4 *)(puVar8 + -8) = 0;
    *(int *)(puVar8 + -0xc) = *(int *)(unaff_EBP + 8) + 0x729a;
    *(int *)(puVar8 + -0x10) = *(int *)(unaff_EBP + 8) + 0x72ce;
    *(undefined4 *)(puVar8 + -0x14) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x7296);
    puVar9 = (undefined4 *)(puVar8 + -0x18);
    puVar8 = puVar8 + -0x18;
    *puVar9 = 0x10002c64;
    iVar5 = (*pcVar2)();
    if (iVar5 == 0) {
      **(undefined4 **)(unaff_EBP + -0x20) = 0;
      *(undefined4 *)(unaff_EBP + -0x1c) = 1;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x28) = 0xfa;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  **(undefined4 **)(unaff_EBP + -0x20) = 0;
  uVar4 = FUN_10002cac();
  return uVar4;
}

