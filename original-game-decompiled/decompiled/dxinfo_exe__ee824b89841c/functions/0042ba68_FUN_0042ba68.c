
/* ==== FUN_0042ba68 @ 0042ba68 ==== 
 * signature: HWND __fastcall FUN_0042ba68(int param_1)
 * body: 0042ba68-0042ba8d
 */

HWND __fastcall FUN_0042ba68(int param_1)

{
  HWND hWnd;
  HWND pHVar1;
  
  hWnd = GetParent(*(HWND *)(param_1 + 0x1c));
  pHVar1 = (HWND)SendMessageA(hWnd,0x36b,0,0);
  if (pHVar1 == (HWND)0x0) {
    pHVar1 = hWnd;
  }
  return pHVar1;
}


