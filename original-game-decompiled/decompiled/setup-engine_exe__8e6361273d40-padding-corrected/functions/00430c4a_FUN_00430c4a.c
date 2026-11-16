
/* ==== FUN_00430c4a @ 00430c4a ==== 
 * signature: undefined __register FUN_00430c4a(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00430c4a-00430c4b
 */

void FUN_00430c4a(int *param_1,undefined4 param_2,undefined4 param_3)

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


