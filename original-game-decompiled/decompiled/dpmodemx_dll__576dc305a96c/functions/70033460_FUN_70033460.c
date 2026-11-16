
/* ==== FUN_70033460 @ 70033460 ==== 
 * signature: undefined __cdecl FUN_70033460(HWND param_1)
 * body: 70033460-70033495
 */

void __cdecl FUN_70033460(HWND param_1)

{
  LRESULT LVar1;
  HWND hWnd;
  uint bEnable;
  
  LVar1 = SendDlgItemMessageA(param_1,0x3f1,0xe,0,0);
  bEnable = (uint)(LVar1 != 0);
  hWnd = GetDlgItem(param_1,1);
  EnableWindow(hWnd,bEnable);
  return;
}


