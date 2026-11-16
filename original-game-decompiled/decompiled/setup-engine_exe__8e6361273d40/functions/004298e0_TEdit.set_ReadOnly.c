
/* ==== TEdit.set_ReadOnly @ 004298e0 ==== 
 * signature: undefined __register TEdit.set_ReadOnly(int * param_1, byte param_2)
 * body: 004298e0-0042991a
 * note: Independently verified entry; input bytes unchanged. Evidence: TEdit.set_ReadOnly,TMemo.set_ReadOnly,TPasswordEdit.set_ReadOnly
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TEdit.set_ReadOnly,TMemo.set_ReadOnly,TPasswordEdit.set_ReadOnly */

void TEdit_set_ReadOnly(int *param_1,byte param_2)

{
  bool bVar1;
  uint wParam;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  if (param_2 != *(byte *)((int)param_1 + 0x102)) {
    *(byte *)((int)param_1 + 0x102) = param_2;
    bVar1 = FUN_0041884c((int)param_1);
    if (bVar1) {
      lParam = 0;
      wParam = (uint)param_2;
      Msg = 0xcf;
      hWnd = (HWND)FUN_004186b4(param_1);
      SendMessageA(hWnd,Msg,wParam,lParam);
    }
  }
  return;
}


