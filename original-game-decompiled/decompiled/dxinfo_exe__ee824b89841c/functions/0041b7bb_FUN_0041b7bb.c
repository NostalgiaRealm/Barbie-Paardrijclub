
/* ==== FUN_0041b7bb @ 0041b7bb ==== 
 * signature: undefined4 __stdcall FUN_0041b7bb(void)
 * body: 0041b7bb-0041b82e
 */

undefined4 FUN_0041b7bb(void)

{
  LPCSTR lpString;
  undefined4 uVar1;
  int unaff_EBP;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  iVar2 = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  FUN_0041b386((undefined4 *)(unaff_EBP + -0x10));
  *(undefined4 *)(unaff_EBP + -4) = 1;
  lpString = *(LPCSTR *)(unaff_EBP + 0xc);
  if (lpString != (LPCSTR)0x0) {
    iVar2 = lstrlenA(lpString);
  }
  CString::ConcatCopy((CString *)(unaff_EBP + -0x10),iVar2,lpString,
                      *(int *)((char *)**(undefined4 **)(unaff_EBP + 0x10) + -8),
                      (char *)**(undefined4 **)(unaff_EBP + 0x10));
  CString::CString(*(CString **)(unaff_EBP + 8),(CString *)(unaff_EBP + -0x10));
  *(byte *)(unaff_EBP + -0x14) = *(byte *)(unaff_EBP + -0x14) | 1;
  *(undefined1 *)(unaff_EBP + -4) = 0;
  FUN_0041b848();
  uVar1 = *(undefined4 *)(unaff_EBP + 8);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


