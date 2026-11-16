
/* ==== FUN_700322f0 @ 700322f0 ==== 
 * signature: undefined4 __stdcall FUN_700322f0(HWND param_1, int param_2, uint param_3, int param_4)
 * body: 700322f0-700323d0
 */

undefined4 FUN_700322f0(HWND param_1,int param_2,uint param_3,int param_4)

{
  LONG LVar1;
  HWND hWnd;
  undefined4 uVar2;
  
  uVar2 = 0;
  LVar1 = GetWindowLongA(param_1,8);
  if (param_2 == 0x110) {
    SetWindowLongA(param_1,8,param_4);
    hWnd = GetDlgItem(param_1,0x3eb);
    if (hWnd == (HWND)0x0) {
      EndDialog(param_1,0);
      return 1;
    }
    FUN_700323e0(param_1,(int *)(param_4 + 0x70));
    SetFocus(hWnd);
    return 0;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  if ((short)(param_3 >> 0x10) == 0) {
    if ((param_3 & 0xffff) == 1) {
      FUN_70032500(param_1,(undefined4 *)(LVar1 + 0x70));
      EndDialog(param_1,1);
      return 1;
    }
    if ((param_3 & 0xffff) != 2) {
      return 0;
    }
    uVar2 = 1;
    EndDialog(param_1,0);
  }
  return uVar2;
}


