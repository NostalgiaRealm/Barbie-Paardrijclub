
/* ==== FUN_004299dd @ 004299dd ==== 
 * signature: undefined __register FUN_004299dd(int * param_1)
 * body: 004299dd-004299df
 */

void FUN_004299dd(int *param_1)

{
  HWND hWnd;
  LPCSTR lpString;
  
  lpString = "";
  hWnd = (HWND)FUN_004186b4(param_1);
  SetWindowTextA(hWnd,lpString);
  return;
}


