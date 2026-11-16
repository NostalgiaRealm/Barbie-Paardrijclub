
/* ==== FUN_00409b4b @ 00409b4b ==== 
 * signature: int __stdcall FUN_00409b4b(void)
 * body: 00409b4b-00409ba3
 */

int FUN_00409b4b(void)

{
  int iVar1;
  LPWSTR pWVar2;
  LPWSTR unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  DWORD unaff_EDI;
  
  if (*(LPWSTR *)(unaff_EBP + -0x24) != unaff_EBX) {
    iVar1 = MultiByteToWideChar(*(UINT *)(unaff_EBP + 0x20),unaff_EDI,*(LPCSTR *)(unaff_EBP + 0x10),
                                unaff_ESI,*(LPWSTR *)(unaff_EBP + -0x24),*(int *)(unaff_EBP + -0x1c)
                               );
    if (iVar1 != 0) {
      pWVar2 = (LPWSTR)MultiByteToWideChar(*(UINT *)(unaff_EBP + 0x20),9,
                                           *(LPCSTR *)(unaff_EBP + 0x18),*(int *)(unaff_EBP + 0x1c),
                                           unaff_EBX,(int)unaff_EBX);
      *(LPWSTR *)(unaff_EBP + -0x20) = pWVar2;
      if (pWVar2 != unaff_EBX) {
        *(DWORD *)(unaff_EBP + -4) = unaff_EDI;
        FUN_0040bf70();
        *(BADSPACEBASE **)(unaff_EBP + -0x18) = register0x00000010;
        *(BADSPACEBASE **)(unaff_EBP + -0x28) = register0x00000010;
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        iVar1 = FUN_00409bb6();
        return iVar1;
      }
    }
  }
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}


