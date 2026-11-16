
/* ==== FUN_2bf61e90 @ 2bf61e90 ==== 
 * signature: undefined __cdecl FUN_2bf61e90(undefined4 param_1, HWND param_2, BOOL param_3)
 * body: 2bf61e90-2bf61eae
 */

void __cdecl FUN_2bf61e90(undefined4 param_1,HWND param_2,BOOL param_3)

{
  HWND hWnd;
  
  hWnd = GetDlgItem(param_2,0x3003);
  EnableWindow(hWnd,param_3);
  return;
}


