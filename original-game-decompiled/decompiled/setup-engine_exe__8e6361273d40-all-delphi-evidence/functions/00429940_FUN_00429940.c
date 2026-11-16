
/* ==== FUN_00429940 @ 00429940 ==== 
 * signature: undefined __register FUN_00429940(int * param_1, WPARAM param_2)
 * body: 00429940-0042995c
 */

void FUN_00429940(int *param_1,WPARAM param_2)

{
  HWND hWnd;
  UINT Msg;
  WPARAM lParam;
  
  Msg = 0xb1;
  lParam = param_2;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,param_2,lParam);
  return;
}


