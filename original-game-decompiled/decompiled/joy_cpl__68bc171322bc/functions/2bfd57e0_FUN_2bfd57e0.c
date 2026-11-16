
/* ==== FUN_2bfd57e0 @ 2bfd57e0 ==== 
 * signature: undefined4 __stdcall FUN_2bfd57e0(HWND param_1)
 * body: 2bfd57e0-2bfd57ed
 */

undefined4 FUN_2bfd57e0(HWND param_1)

{
  HWND pHVar1;
  int iVar2;
  LRESULT LVar3;
  BOOL BVar4;
  LPCWSTR lpString;
  ulong uVar5;
  undefined1 *puVar6;
  short sVar7;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  int iStack_8;
  
  if (DAT_2bfe61d0 == 0) {
    lParam = 0;
    wParam = 0xf060;
    Msg = 0x112;
    pHVar1 = GetParent(param_1);
    PostMessageA(pHVar1,Msg,wParam,lParam);
    return 0;
  }
  iVar2 = FUN_2bfd5a20();
  if (iVar2 == 0) {
    return 0;
  }
  LVar3 = SendMessageA(DAT_2bfe807c,0x1004,0,0);
  sVar7 = (short)LVar3 + -1;
  if (sVar7 == -1) {
    pHVar1 = GetDlgItem(param_1,0x404);
    BVar4 = IsWindowEnabled(pHVar1);
    if (BVar4 != 0) {
      EnableWindow(pHVar1,0);
    }
    pHVar1 = GetDlgItem(param_1,0x3ea);
    BVar4 = IsWindowEnabled(pHVar1);
    if (BVar4 != 0) {
      EnableWindow(pHVar1,0);
    }
    return 0;
  }
  if (DAT_2bfe62c8 != -1) {
    lpString = (LPCWSTR)FUN_2bfdeb43(0x200);
    puVar6 = (undefined1 *)0x0;
    FUN_2bfd5680(DAT_2bfe62c8,lpString);
    if (lpString != (LPCWSTR)0x0) {
      puVar6 = &stack0xffffffd4;
      iVar2 = lstrlenW(lpString);
      iStack_8 = iVar2 * 2 + 2;
      FUN_2bfd7260();
      WideCharToMultiByte(0,0,lpString,-1,&stack0xffffffd4,iStack_8,(LPCSTR)0x0,(LPBOOL)0x0);
    }
    uStack_18 = 0;
    uStack_20 = 2;
    puStack_1c = puVar6;
    LVar3 = SendMessageA(DAT_2bfe807c,0x100d,0xffffffff,(LPARAM)&uStack_20);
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
  pHVar1 = GetDlgItem(param_1,0x404);
  EnableWindow(pHVar1,(int)sVar7);
  if (sVar7 == 0) {
    BVar4 = 0;
  }
  else {
    uVar5 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8);
    pHVar1 = GetDlgItem(param_1,0x3ea);
    BVar4 = *(BOOL *)(uVar5 + 0x14);
  }
  EnableWindow(pHVar1,BVar4);
  SetTimer(param_1,1000,200,(TIMERPROC)0x0);
  return 1;
}


