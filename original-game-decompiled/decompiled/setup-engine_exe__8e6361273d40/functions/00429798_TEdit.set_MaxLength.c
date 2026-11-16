
/* ==== TEdit.set_MaxLength @ 00429798 ==== 
 * signature: undefined __register TEdit.set_MaxLength(int * param_1, WPARAM param_2)
 * body: 00429798-004297ce
 * note: Independently verified entry; input bytes unchanged. Evidence: TEdit.set_MaxLength,TMemo.set_MaxLength,TPasswordEdit.set_MaxLength
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TEdit.set_MaxLength,TMemo.set_MaxLength,TPasswordEdit.set_MaxLength */

void TEdit_set_MaxLength(int *param_1,WPARAM param_2)

{
  bool bVar1;
  HWND hWnd;
  UINT Msg;
  LPARAM lParam;
  
  if (param_2 != param_1[0x3f]) {
    param_1[0x3f] = param_2;
    bVar1 = FUN_0041884c((int)param_1);
    if (bVar1) {
      lParam = 0;
      Msg = 0xc5;
      hWnd = (HWND)FUN_004186b4(param_1);
      SendMessageA(hWnd,Msg,param_2,lParam);
    }
  }
  return;
}


