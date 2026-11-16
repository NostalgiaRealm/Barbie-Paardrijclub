
/* ==== FUN_70032fd0 @ 70032fd0 ==== 
 * signature: undefined4 __stdcall FUN_70032fd0(HWND param_1, int param_2, short param_3, int param_4)
 * body: 70032fd0-700330ed
 */

undefined4 FUN_70032fd0(HWND param_1,int param_2,short param_3,int param_4)

{
  bool bVar1;
  LONG LVar2;
  HWND hWnd;
  LRESULT LVar3;
  undefined3 extraout_var;
  
  LVar2 = GetWindowLongA(param_1,8);
  if (param_2 == 2) {
    EndDialog(param_1,0);
    return 0;
  }
  if (param_2 == 0x110) {
    SetWindowLongA(param_1,8,param_4);
    GetParent(param_1);
    FUN_700334d0(param_1);
    FUN_70033f60(*(HLINEAPP **)(param_4 + 0x6c),param_1,0x3f5,*(WPARAM *)(param_4 + 0x78));
    hWnd = GetDlgItem(param_1,0x3f5);
    SetFocus(hWnd);
    return 0;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  if (param_3 == 1) {
    LVar3 = SendDlgItemMessageA(param_1,0x3f5,0x147,0,0);
    *(LRESULT *)(LVar2 + 0x78) = LVar3;
    bVar1 = FUN_700330f0(DAT_70036004,param_1,LVar2);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      EndDialog(param_1,1);
      return 0;
    }
  }
  else {
    if (param_3 == 2) {
      EndDialog(param_1,0);
      return 0;
    }
    if (param_3 != 0x3f6) {
      return 0;
    }
    FUN_700334a0(param_1);
  }
  return 0;
}


