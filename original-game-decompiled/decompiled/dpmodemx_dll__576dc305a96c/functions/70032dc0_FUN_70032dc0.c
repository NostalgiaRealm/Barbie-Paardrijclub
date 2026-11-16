
/* ==== FUN_70032dc0 @ 70032dc0 ==== 
 * signature: undefined4 __stdcall FUN_70032dc0(HWND param_1, int param_2, uint param_3, int param_4)
 * body: 70032dc0-70032f60
 */

undefined4 FUN_70032dc0(HWND param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  LONG LVar2;
  int iVar3;
  HWND hWnd;
  uint uVar4;
  LRESULT LVar5;
  undefined3 extraout_var;
  
  LVar2 = GetWindowLongA(param_1,8);
  if (param_2 == 2) {
    EndDialog(param_1,0);
    return 0;
  }
  if (param_2 != 0x110) {
    if (param_2 != 0x111) {
      return 0;
    }
    uVar4 = param_3 & 0xffff;
    if (uVar4 < 0x3f2) {
      if (uVar4 == 0x3f1) {
        if (param_3 >> 0x10 == 0x300) {
          FUN_70033460(param_1);
          return 0;
        }
      }
      else {
        if (uVar4 != 1) {
          if (uVar4 != 2) {
            return 0;
          }
          EndDialog(param_1,0);
          return 0;
        }
        GetDlgItemTextA(param_1,0x3f1,(LPSTR)(LVar2 + 0x80),200);
        LVar5 = SendDlgItemMessageA(param_1,0x3f5,0x147,0,0);
        *(LRESULT *)(LVar2 + 0x78) = LVar5;
        bVar1 = FUN_70032f70(DAT_70036004,param_1,LVar2);
        if (CONCAT31(extraout_var,bVar1) != 0) {
          EndDialog(param_1,1);
          return 0;
        }
      }
    }
    else {
      if (uVar4 != 0x3f6) {
        return 0;
      }
      FUN_700334a0(param_1);
    }
    return 0;
  }
  SetWindowLongA(param_1,8,param_4);
  GetParent(param_1);
  FUN_700334d0(param_1);
  iVar3 = lstrlenA((LPCSTR)(param_4 + 0x80));
  if (iVar3 != 0) {
    SetDlgItemTextA(param_1,0x3f1,(LPCSTR)(param_4 + 0x80));
  }
  FUN_70033f60(*(HLINEAPP **)(param_4 + 0x6c),param_1,0x3f5,*(WPARAM *)(param_4 + 0x78));
  FUN_70033460(param_1);
  hWnd = GetDlgItem(param_1,0x3f1);
  SetFocus(hWnd);
  return 0;
}


