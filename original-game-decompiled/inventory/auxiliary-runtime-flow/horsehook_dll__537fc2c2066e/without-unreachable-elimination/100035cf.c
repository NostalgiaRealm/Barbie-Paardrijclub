/* Supplemental reconstructed pseudocode for FUN_100035cf at 100035cf.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[100035cf, 1000361a]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

BOOL FUN_100035cf(void)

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
    *(undefined4 *)(iVar1 + -0x1c) = 0x100035f3;
    iVar1 = MultiByteToWideChar(*(UINT *)(iVar1 + -0x18),*(DWORD *)(iVar1 + -0x14),
                                *(LPCSTR *)(iVar1 + -0x10),*(int *)(iVar1 + -0xc),
                                *(LPWSTR *)(iVar1 + -8),*(int *)(iVar1 + -4));
    if (iVar1 != 0) {
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + 0x14);
      *(int *)(puVar3 + -8) = iVar1;
      *(undefined4 *)(puVar3 + -0xc) = 0;
      *(undefined4 *)(puVar3 + -0x10) = *(undefined4 *)(unaff_EBP + 8);
      *(undefined4 *)(puVar3 + -0x14) = 0x10003605;
      BVar2 = GetStringTypeW(*(DWORD *)(puVar3 + -0x10),*(LPCWSTR *)(puVar3 + -0xc),
                             *(int *)(puVar3 + -8),*(LPWORD *)(puVar3 + -4));
      goto LAB_10003609;
    }
  }
  BVar2 = 0;
LAB_10003609:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return BVar2;
}

