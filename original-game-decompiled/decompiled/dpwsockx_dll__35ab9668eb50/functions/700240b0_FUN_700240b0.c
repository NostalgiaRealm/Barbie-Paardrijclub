
/* ==== FUN_700240b0 @ 700240b0 ==== 
 * signature: undefined4 __stdcall FUN_700240b0(HWND param_1, int param_2, short param_3, LONG param_4)
 * body: 700240b0-700240bf
 */

undefined4 FUN_700240b0(HWND param_1,int param_2,short param_3,LONG param_4)

{
  HWND hWnd;
  UINT UVar1;
  undefined4 *puVar2;
  int nResult;
  CHAR aCStack_80 [128];
  
  if (param_2 == 0x110) {
    hWnd = GetDlgItem(param_1,1000);
    if (hWnd == (HWND)0x0) {
      EndDialog(param_1,0);
      return 1;
    }
    SetFocus(hWnd);
    SendMessageA(hWnd,0x186,0,0);
    SetWindowLongA(param_1,8,param_4);
  }
  else if (param_2 == 0x111) {
    if (param_3 == 1) {
      UVar1 = GetDlgItemTextA(param_1,1000,aCStack_80,0x80);
      puVar2 = (undefined4 *)GetWindowLongA(param_1,8);
      nResult = FUN_70024020(puVar2,aCStack_80,UVar1);
      if (nResult < 0) {
        EndDialog(param_1,nResult);
        return 1;
      }
      EndDialog(param_1,1);
      return 1;
    }
    if (param_3 == 2) {
      EndDialog(param_1,0);
      return 1;
    }
  }
  return 0;
}


