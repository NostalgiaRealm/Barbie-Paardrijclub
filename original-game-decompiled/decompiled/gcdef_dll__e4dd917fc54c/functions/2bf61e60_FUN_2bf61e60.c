
/* ==== FUN_2bf61e60 @ 2bf61e60 ==== 
 * signature: undefined __cdecl FUN_2bf61e60(HWND param_1, int param_2)
 * body: 2bf61e60-2bf61e8a
 */

void __cdecl FUN_2bf61e60(HWND param_1,int param_2)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(param_1,0x3003);
  EnableWindow(hWnd,(uint)(param_2 != 0));
  return;
}


