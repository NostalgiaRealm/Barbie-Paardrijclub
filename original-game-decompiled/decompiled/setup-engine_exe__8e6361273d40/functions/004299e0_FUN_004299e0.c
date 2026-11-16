
/* ==== FUN_004299e0 @ 004299e0 ==== 
 * signature: undefined __register FUN_004299e0(int * param_1)
 * body: 004299e0-004299f6
 */

void FUN_004299e0(int *param_1)

{
  HWND hWnd;
  LPCSTR lpString;
  
  lpString = "";
  hWnd = (HWND)FUN_004186b4(param_1);
  SetWindowTextA(hWnd,lpString);
  return;
}


