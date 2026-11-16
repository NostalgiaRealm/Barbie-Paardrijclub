
/* ==== FUN_00409bb6 @ 00409bb6 ==== 
 * signature: int __stdcall FUN_00409bb6(void)
 * body: 00409bb6-00409bfa
 */

int FUN_00409bb6(void)

{
  int iVar1;
  LPWSTR unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  LPWSTR unaff_EDI;
  
  if (unaff_EDI != unaff_EBX) {
    iVar1 = MultiByteToWideChar(*(UINT *)(unaff_EBP + 0x20),1,*(LPCSTR *)(unaff_EBP + 0x18),
                                *(int *)(unaff_EBP + 0x1c),unaff_EDI,unaff_ESI);
    if (iVar1 != 0) {
      iVar1 = CompareStringW(*(LCID *)(unaff_EBP + 8),*(DWORD *)(unaff_EBP + 0xc),
                             *(PCNZWCH *)(unaff_EBP + -0x24),*(int *)(unaff_EBP + -0x1c),unaff_EDI,
                             unaff_ESI);
      goto LAB_00409be9;
    }
  }
  iVar1 = 0;
LAB_00409be9:
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return iVar1;
}


