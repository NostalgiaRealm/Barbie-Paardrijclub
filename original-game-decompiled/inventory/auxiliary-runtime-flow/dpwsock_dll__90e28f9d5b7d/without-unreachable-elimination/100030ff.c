/* Supplemental reconstructed pseudocode for FUN_100030ff at 100030ff.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[100030ff, 10003140]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

uint FUN_100030ff(void)

{
  code *pcVar1;
  DWORD DVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int unaff_EBP;
  undefined4 *puVar11;
  undefined4 *unaff_FS_OFFSET;
  
  puVar6 = *(undefined1 **)(unaff_EBP + -0x18);
  **(undefined4 **)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  while( true ) {
    iVar3 = *(int *)(unaff_EBP + 8);
    *(undefined4 *)(puVar6 + -4) = 0x1000312a;
    FUN_100015c0(iVar3);
    if (*(int *)(unaff_EBP + -0x20) != 0) break;
    puVar11 = *(undefined4 **)(unaff_EBP + -0x30);
    *(undefined4 *)(puVar6 + -4) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(puVar6 + -8) = *puVar11;
    puVar4 = puVar6 + -0xc;
    *(undefined4 *)(puVar6 + -0xc) = 0x10002fe2;
    DVar2 = WaitForSingleObject(*(HANDLE *)(puVar6 + -8),*(DWORD *)(puVar6 + -4));
    iVar3 = *(int *)(unaff_EBP + 8);
    *(undefined4 *)(puVar4 + -4) = 0x10002fec;
    FUN_100015b0(iVar3);
    *(undefined4 *)(puVar4 + -4) = **(undefined4 **)(unaff_EBP + -0x30);
    puVar5 = puVar4 + -8;
    *(undefined4 *)(puVar4 + -8) = 0x10002ff8;
    ResetEvent(*(HANDLE *)(puVar4 + -4));
    *(undefined4 *)(puVar5 + -4) = **(undefined4 **)(unaff_EBP + -0x3c);
    puVar6 = puVar5 + -8;
    *(undefined4 *)(puVar5 + -8) = 0x10003004;
    SetEvent(*(HANDLE *)(puVar5 + -4));
    if (**(int **)(unaff_EBP + -0x1c) == 0) {
      *(undefined4 *)(unaff_EBP + -0x20) = 1;
    }
    else if (DVar2 == 0x102) {
      puVar11 = *(undefined4 **)(unaff_EBP + -0x38);
      for (iVar3 = 0x25; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      }
      *(undefined2 *)puVar11 = 0;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(undefined4 *)(puVar6 + -4) = 1;
      *(int *)(puVar6 + -8) = unaff_EBP + 0x10;
      *(undefined4 *)(puVar6 + -0xc) = **(undefined4 **)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar6 + -0x10) = 0;
      pcVar1 = (code *)**(undefined4 **)(unaff_EBP + -0x1c);
      puVar7 = (undefined4 *)(puVar6 + -0x14);
      puVar6 = puVar6 + -0x14;
      *puVar7 = 0x1000303c;
      iVar3 = (*pcVar1)();
      if (iVar3 == 0) {
        **(undefined4 **)(unaff_EBP + -0x1c) = 0;
        *(undefined4 *)(unaff_EBP + -0x20) = 1;
      }
      else {
        puVar8 = (undefined4 *)(puVar6 + -4);
        puVar6 = puVar6 + -4;
        *puVar8 = 0x10003058;
        DVar2 = GetTickCount();
        *(DWORD *)(unaff_EBP + -0x28) = DVar2;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x34) = 1;
      *(undefined4 *)(unaff_EBP + -4) = 1;
      *(undefined4 *)(puVar6 + -4) = 0;
      *(undefined4 *)(puVar6 + -8) = 0;
      *(undefined4 *)(puVar6 + -0xc) = **(undefined4 **)(unaff_EBP + -0x24);
      *(int *)(puVar6 + -0x10) = *(int *)(unaff_EBP + 8) + 0x71fc;
      pcVar1 = (code *)**(undefined4 **)(unaff_EBP + -0x1c);
      puVar9 = (undefined4 *)(puVar6 + -0x14);
      puVar6 = puVar6 + -0x14;
      *puVar9 = 0x100030af;
      iVar3 = (*pcVar1)();
      if (iVar3 == 0) {
        **(undefined4 **)(unaff_EBP + -0x1c) = 0;
        *(undefined4 *)(unaff_EBP + -0x20) = 1;
      }
      else if (*(int *)(unaff_EBP + 0x10) != -1) {
        puVar10 = (undefined4 *)(puVar6 + -4);
        puVar6 = puVar6 + -4;
        *puVar10 = 0x100030cd;
        DVar2 = GetTickCount();
        *(DWORD *)(unaff_EBP + -0x2c) = DVar2;
        if (*(uint *)(unaff_EBP + 0x10) < DVar2 - *(int *)(unaff_EBP + -0x28)) {
          *(undefined4 *)(unaff_EBP + 0x10) = 0;
        }
        else {
          *(int *)(unaff_EBP + 0x10) =
               *(int *)(unaff_EBP + 0x10) +
               (*(int *)(unaff_EBP + -0x28) - *(int *)(unaff_EBP + -0x2c));
          *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x2c);
        }
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
  }
  iVar3 = *(int *)(unaff_EBP + -0x34);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return -(uint)(iVar3 == 0) & 0x887700dc;
}

