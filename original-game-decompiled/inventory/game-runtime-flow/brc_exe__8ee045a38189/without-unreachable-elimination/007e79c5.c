/* Supplemental reconstructed pseudocode for FUN_007e79c5 at 007e79c5.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[007e79c5, 007e7a20]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int FUN_007e79c5(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x28);
  if (false) {
    *(undefined4 *)(iVar2 + -4) = uVar1;
    *(undefined4 *)(iVar2 + -8) = 0;
    *(undefined4 *)(iVar2 + -0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar2 + -0x10) = *(undefined4 *)(unaff_EBP + -0x24);
    *(undefined4 *)(iVar2 + -0x14) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(iVar2 + -0x18) = *(undefined4 *)(unaff_EBP + 8);
    puVar3 = (undefined1 *)(iVar2 + -0x1c);
    *(undefined4 *)(iVar2 + -0x1c) = 0x7e79eb;
    iVar2 = LCMapStringW(*(LCID *)(iVar2 + -0x18),*(DWORD *)(iVar2 + -0x14),
                         *(LPCWSTR *)(iVar2 + -0x10),*(int *)(iVar2 + -0xc),*(LPWSTR *)(iVar2 + -8),
                         *(int *)(iVar2 + -4));
    if (iVar2 != 0) {
      iVar2 = *(int *)(unaff_EBP + 0x1c);
      *(undefined4 *)(puVar3 + -4) = 0;
      *(undefined4 *)(puVar3 + -8) = 0;
      if (iVar2 == 0) {
        *(undefined4 *)(puVar3 + -0xc) = 0;
        *(undefined4 *)(puVar3 + -0x10) = 0;
      }
      else {
        *(undefined4 *)(puVar3 + -0xc) = *(undefined4 *)(unaff_EBP + 0x1c);
        *(undefined4 *)(puVar3 + -0x10) = *(undefined4 *)(unaff_EBP + 0x18);
      }
      *(undefined4 *)(puVar3 + -0x14) = uVar1;
      *(undefined4 *)(puVar3 + -0x18) = 0;
      *(undefined4 *)(puVar3 + -0x1c) = 0x220;
      *(undefined4 *)(puVar3 + -0x20) = *(undefined4 *)(unaff_EBP + 0x20);
      *(undefined4 *)(puVar3 + -0x24) = 0x7e7a10;
      iVar2 = WideCharToMultiByte(*(UINT *)(puVar3 + -0x20),*(DWORD *)(puVar3 + -0x1c),
                                  *(LPCWSTR *)(puVar3 + -0x18),*(int *)(puVar3 + -0x14),
                                  *(LPSTR *)(puVar3 + -0x10),*(int *)(puVar3 + -0xc),
                                  *(LPCSTR *)(puVar3 + -8),*(LPBOOL *)(puVar3 + -4));
      if (iVar2 != 0) goto LAB_007e798d;
    }
  }
  iVar2 = 0;
LAB_007e798d:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar2;
}

