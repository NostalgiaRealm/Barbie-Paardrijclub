
/* ==== TComboBox.set_MaxLength @ 0042a8c8 ==== 
 * signature: undefined __register TComboBox.set_MaxLength(int * param_1, WPARAM param_2)
 * body: 0042a8c8-0042a8fe
 * note: Independently verified entry; input bytes unchanged. Evidence: TComboBox.set_MaxLength
 */

/* Independently verified entry; input bytes unchanged. Evidence: TComboBox.set_MaxLength */

void TComboBox_set_MaxLength(int *param_1,WPARAM param_2)

{
  bool bVar1;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  if (param_2 != param_1[0x43]) {
    param_1[0x43] = param_2;
    bVar1 = FUN_0041884c((int)param_1);
    if (bVar1) {
      lParam = 0;
      Msg = 0x141;
      hWnd = (HWND)FUN_004186b4(param_1);
      SendMessageA(hWnd,Msg,param_2,lParam);
    }
  }
  return;
}


