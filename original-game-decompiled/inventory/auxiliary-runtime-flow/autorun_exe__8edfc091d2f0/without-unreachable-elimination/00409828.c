/* Supplemental reconstructed pseudocode for FUN_00409828 at 00409828.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[00409828, 0040982e]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

BOOL FUN_00409828(void)

{
  int iVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (false) {
    *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
    *(undefined4 *)(iVar1 + -8) = 0;
    *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar1 + -0x10) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(iVar1 + -0x14) = 1;
    *(undefined4 *)(iVar1 + -0x18) = *(undefined4 *)(unaff_EBP + 0x18);
    puVar3 = (undefined1 *)(iVar1 + -0x1c);
    *(undefined4 *)(iVar1 + -0x1c) = 0x40984c;
    iVar1 = MultiByteToWideChar(*(UINT *)(iVar1 + -0x18),*(DWORD *)(iVar1 + -0x14),
                                *(LPCSTR *)(iVar1 + -0x10),*(int *)(iVar1 + -0xc),
                                *(LPWSTR *)(iVar1 + -8),*(int *)(iVar1 + -4));
    if (iVar1 != 0) {
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + 0x14);
      *(int *)(puVar3 + -8) = iVar1;
      *(undefined4 *)(puVar3 + -0xc) = 0;
      *(undefined4 *)(puVar3 + -0x10) = *(undefined4 *)(unaff_EBP + 8);
      *(undefined4 *)(puVar3 + -0x14) = 0x40985e;
      BVar2 = GetStringTypeW(*(DWORD *)(puVar3 + -0x10),*(LPCWSTR *)(puVar3 + -0xc),
                             *(int *)(puVar3 + -8),*(LPWORD *)(puVar3 + -4));
      goto LAB_00409862;
    }
  }
  BVar2 = 0;
LAB_00409862:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return BVar2;
}

