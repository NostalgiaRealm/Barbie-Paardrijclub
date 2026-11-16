
/* ==== FUN_00413f28 @ 00413f28 ==== 
 * signature: HWND __register FUN_00413f28(void)
 * body: 00413f28-00413f3f
 */

HWND FUN_00413f28(void)

{
  HWND hWnd;
  
  hWnd = FUN_0041f850();
  SetCapture(hWnd);
  return hWnd;
}


