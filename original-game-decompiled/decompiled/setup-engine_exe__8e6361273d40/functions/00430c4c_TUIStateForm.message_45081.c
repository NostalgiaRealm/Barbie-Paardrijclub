
/* ==== TUIStateForm.message_45081 @ 00430c4c ==== 
 * signature: undefined __register TUIStateForm.message_45081(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00430c4c-00430c7c
 * note: Independently verified entry; input bytes unchanged. Evidence: TUIStateForm.message_45081
 */

/* Independently verified entry; input bytes unchanged. Evidence: TUIStateForm.message_45081 */

void TUIStateForm_message_45081(int *param_1,undefined4 param_2,undefined4 param_3)

{
  HWND hWnd;
  undefined4 extraout_ECX;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  if (*(char *)((int)param_1 + 199) != '\0') {
    lParam = 0;
    wParam = 3;
    Msg = 0x127;
    hWnd = (HWND)FUN_004186b4(param_1);
    SendMessageA(hWnd,Msg,wParam,lParam);
    param_3 = extraout_ECX;
  }
  TForm_message_45081(param_1,param_2,param_3);
  return;
}


