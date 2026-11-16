
/* ==== FUN_2bfd57ee @ 2bfd57ee ==== 
 * signature: undefined4 __stdcall FUN_2bfd57ee(void)
 * body: 2bfd57ee-2bfd5a16
 */

undefined4 FUN_2bfd57ee(void)

{
  HWND pHVar1;
  int iVar2;
  LRESULT LVar3;
  HWND pHVar4;
  BOOL BVar5;
  LPCWSTR lpString;
  ulong uVar6;
  undefined1 *puVar7;
  int unaff_EBP;
  short sVar8;
  bool in_ZF;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  if (in_ZF) {
    lParam = 0;
    wParam = 0xf060;
    Msg = 0x112;
    pHVar1 = GetParent(*(HWND *)(unaff_EBP + 8));
    PostMessageA(pHVar1,Msg,wParam,lParam);
    return 0;
  }
  iVar2 = FUN_2bfd5a20();
  if (iVar2 == 0) {
    return 0;
  }
  LVar3 = SendMessageA(DAT_2bfe807c,0x1004,0,0);
  sVar8 = (short)LVar3 + -1;
  if (sVar8 == -1) {
    pHVar1 = *(HWND *)(unaff_EBP + 8);
    pHVar4 = GetDlgItem(pHVar1,0x404);
    BVar5 = IsWindowEnabled(pHVar4);
    if (BVar5 != 0) {
      EnableWindow(pHVar4,0);
    }
    pHVar1 = GetDlgItem(pHVar1,0x3ea);
    BVar5 = IsWindowEnabled(pHVar1);
    if (BVar5 != 0) {
      EnableWindow(pHVar1,0);
    }
    return 0;
  }
  if (DAT_2bfe62c8 != -1) {
    lpString = (LPCWSTR)FUN_2bfdeb43(0x200);
    puVar7 = (undefined1 *)0x0;
    FUN_2bfd5680(DAT_2bfe62c8,lpString);
    if (lpString != (LPCWSTR)0x0) {
      puVar7 = &stack0xfffffff4;
      iVar2 = lstrlenW(lpString);
      *(int *)(unaff_EBP + -4) = iVar2 * 2 + 2;
      FUN_2bfd7260();
      WideCharToMultiByte(0,0,lpString,-1,&stack0xfffffff4,*(int *)(unaff_EBP + -4),(LPCSTR)0x0,
                          (LPBOOL)0x0);
    }
    *(undefined1 **)(unaff_EBP + -0x18) = puVar7;
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
    *(undefined4 *)(unaff_EBP + -0x1c) = 2;
    LVar3 = SendMessageA(DAT_2bfe807c,0x100d,0xffffffff,unaff_EBP + -0x1c);
    DAT_2bfe62c8 = (short)LVar3;
    if (lpString != (LPCWSTR)0x0) {
      FUN_2bfdeb75(lpString);
    }
    if (DAT_2bfe62c8 != -1) goto LAB_2bfd5964;
  }
  DAT_2bfe62c8 = 0;
LAB_2bfd5964:
  SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,1,1,0);
  SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,2,2,0);
  pHVar1 = *(HWND *)(unaff_EBP + 8);
  pHVar4 = GetDlgItem(pHVar1,0x404);
  EnableWindow(pHVar4,(int)sVar8);
  if (sVar8 == 0) {
    BVar5 = 0;
  }
  else {
    uVar6 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8);
    pHVar4 = GetDlgItem(pHVar1,0x3ea);
    BVar5 = *(BOOL *)(uVar6 + 0x14);
  }
  EnableWindow(pHVar4,BVar5);
  SetTimer(pHVar1,1000,200,(TIMERPROC)0x0);
  return 1;
}


