
/* ==== FUN_beb08a50 @ beb08a50 ==== 
 * signature: HWND __cdecl FUN_beb08a50(HWND param_1)
 * body: beb08a50-beb08a6f
 */

HWND __cdecl FUN_beb08a50(HWND param_1)

{
  HWND hWnd;
  HWND pHVar1;
  
  pHVar1 = param_1;
  while (hWnd = param_1, hWnd != (HWND)0x0) {
    param_1 = GetParent(hWnd);
    pHVar1 = hWnd;
  }
  return pHVar1;
}


