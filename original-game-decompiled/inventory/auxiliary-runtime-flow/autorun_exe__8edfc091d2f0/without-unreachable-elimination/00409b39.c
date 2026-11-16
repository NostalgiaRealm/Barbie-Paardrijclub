/* Supplemental reconstructed pseudocode for FUN_00409b39 at 00409b39.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[00409b39, 00409b4a]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int FUN_00409b39(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int unaff_EBP;
  
  iVar3 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + 0x14);
  *(undefined4 *)(iVar3 + -4) = 1;
  uVar2 = *(undefined4 *)(iVar3 + -4);
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    *(undefined4 *)(iVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar3 + -8) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar3 + -0xc) = uVar1;
    *(undefined4 *)(iVar3 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar3 + -0x14) = uVar2;
    *(undefined4 *)(iVar3 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar4 = (undefined1 *)(iVar3 + -0x1c);
    *(undefined4 *)(iVar3 + -0x1c) = 0x409b6a;
    iVar3 = MultiByteToWideChar(*(UINT *)(iVar3 + -0x18),*(DWORD *)(iVar3 + -0x14),
                                *(LPCSTR *)(iVar3 + -0x10),*(int *)(iVar3 + -0xc),
                                *(LPWSTR *)(iVar3 + -8),*(int *)(iVar3 + -4));
    if (iVar3 != 0) {
      *(undefined4 *)(puVar4 + -4) = 0;
      *(undefined4 *)(puVar4 + -8) = 0;
      *(undefined4 *)(puVar4 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
      *(undefined4 *)(puVar4 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
      *(undefined4 *)(puVar4 + -0x14) = 9;
      *(undefined4 *)(puVar4 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
      puVar5 = puVar4 + -0x1c;
      *(undefined4 *)(puVar4 + -0x1c) = 0x409b7d;
      iVar3 = MultiByteToWideChar(*(UINT *)(puVar4 + -0x18),*(DWORD *)(puVar4 + -0x14),
                                  *(LPCSTR *)(puVar4 + -0x10),*(int *)(puVar4 + -0xc),
                                  *(LPWSTR *)(puVar4 + -8),*(int *)(puVar4 + -4));
      *(int *)(unaff_EBP + -0x20) = iVar3;
      if (iVar3 != 0) {
        *(undefined4 *)(unaff_EBP + -4) = uVar2;
        *(undefined4 *)(puVar5 + -4) = 0x409b96;
        FUN_0040bf70();
        *(undefined1 **)(unaff_EBP + -0x18) = puVar5;
        *(undefined1 **)(unaff_EBP + -0x28) = puVar5;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        iVar3 = FUN_00409bb6();
        return iVar3;
      }
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}

