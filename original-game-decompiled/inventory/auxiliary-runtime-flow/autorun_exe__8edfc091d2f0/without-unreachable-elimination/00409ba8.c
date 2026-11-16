/* Supplemental reconstructed pseudocode for FUN_00409ba8 at 00409ba8.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[00409ba8, 00409bb5]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int FUN_00409ba8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x20);
  if (false) {
    *(undefined4 *)(iVar2 + -4) = uVar1;
    *(undefined4 *)(iVar2 + -8) = 0;
    *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
    *(undefined4 *)(iVar2 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
    *(undefined4 *)(iVar2 + -0x14) = 1;
    *(undefined4 *)(iVar2 + -0x18) = *(undefined4 *)(unaff_EBP + 0x20);
    puVar3 = (undefined1 *)(iVar2 + -0x1c);
    *(undefined4 *)(iVar2 + -0x1c) = 0x409bcd;
    iVar2 = MultiByteToWideChar(*(UINT *)(iVar2 + -0x18),*(DWORD *)(iVar2 + -0x14),
                                *(LPCSTR *)(iVar2 + -0x10),*(int *)(iVar2 + -0xc),
                                *(LPWSTR *)(iVar2 + -8),*(int *)(iVar2 + -4));
    if (iVar2 != 0) {
      *(undefined4 *)(puVar3 + -4) = uVar1;
      *(undefined4 *)(puVar3 + -8) = 0;
      *(undefined4 *)(puVar3 + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(puVar3 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar3 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
      *(undefined4 *)(puVar3 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
      *(undefined4 *)(puVar3 + -0x1c) = 0x409be5;
      iVar2 = CompareStringW(*(LCID *)(puVar3 + -0x18),*(DWORD *)(puVar3 + -0x14),
                             *(PCNZWCH *)(puVar3 + -0x10),*(int *)(puVar3 + -0xc),
                             *(PCNZWCH *)(puVar3 + -8),*(int *)(puVar3 + -4));
      goto LAB_00409be9;
    }
  }
  iVar2 = 0;
LAB_00409be9:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar2;
}

