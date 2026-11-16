
/* ==== TRadioButton.set_Checked @ 0042bc64 ==== 
 * signature: undefined __register TRadioButton.set_Checked(int * param_1, char param_2)
 * body: 0042bc64-0042bcd2
 * note: Independently verified entry; input bytes unchanged. Evidence: TRadioButton.set_Checked
 */

/* Independently verified entry; input bytes unchanged. Evidence: TRadioButton.set_Checked */

void TRadioButton_set_Checked(int *param_1,char param_2)

{
  bool bVar1;
  uint wParam;
  HWND hWnd;
  undefined4 extraout_EDX;
  UINT Msg;
  LPARAM lParam;
  undefined1 *puVar2;
  
  puVar2 = &stack0xfffffffc;
  if (param_2 != *(char *)((int)param_1 + 0x101)) {
    *(char *)((int)param_1 + 0x101) = param_2;
    TCustomEdit_set_TabStop(param_1,param_2);
    bVar1 = FUN_0041884c((int)param_1);
    if (bVar1) {
      lParam = 0;
      wParam = (uint)*(byte *)((int)param_1 + 0x101);
      Msg = 0xf1;
      hWnd = (HWND)FUN_004186b4(param_1);
      SendMessageA(hWnd,Msg,wParam,lParam);
    }
    if (param_2 != '\0') {
      FUN_0042bc00();
      FUN_00402c84(param_1,extraout_EDX,puVar2);
    }
  }
  return;
}


