
/* ==== FUN_2bfdcdc3 @ 2bfdcdc3 ==== 
 * signature: undefined4 __stdcall FUN_2bfdcdc3(void)
 * body: 2bfdcdc3-2bfdce5b
 */

undefined4 FUN_2bfdcdc3(void)

{
  WNDCLASSA *lpWndClass;
  ATOM AVar1;
  BOOL BVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_2bfd7560();
  lpWndClass = *(WNDCLASSA **)(unaff_EBP + 8);
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffb8;
  BVar2 = GetClassInfoA(lpWndClass->hInstance,lpWndClass->lpszClassName,
                        (LPWNDCLASSA)(unaff_EBP + -0x48));
  if (BVar2 == 0) {
    AVar1 = RegisterClassA(lpWndClass);
    if (AVar1 == 0) {
      uVar3 = 0;
      goto LAB_2bfdce49;
    }
    iVar4 = FUN_2bfe0d01();
    if (*(char *)(iVar4 + 0x14) != '\0') {
      FUN_2bfe1976(0);
      *(undefined4 *)(unaff_EBP + -4) = 0;
      iVar4 = FUN_2bfe0d01();
      lstrcatA((LPSTR)(iVar4 + 0x34),lpWndClass->lpszClassName);
      *(undefined1 *)(unaff_EBP + -0x12) = 10;
      *(undefined1 *)(unaff_EBP + -0x11) = 0;
      lstrcatA((LPSTR)(iVar4 + 0x34),(LPCSTR)(unaff_EBP + -0x12));
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_2bfe1a8f(0);
    }
  }
  uVar3 = 1;
LAB_2bfdce49:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}


