
/* ==== FUN_0042ab6a @ 0042ab6a ==== 
 * signature: undefined __register FUN_0042ab6a(int * param_1)
 * body: 0042ab6a-0042ab6b
 */

void FUN_0042ab6a(int *param_1)

{
  HWND hWnd;
  LPCSTR lpString;
  
  (**(code **)(*param_1 + -0x10))();
  lpString = (LPCSTR)param_1[0x10];
  hWnd = (HWND)FUN_004186b4(param_1);
  SetWindowTextA(hWnd,lpString);
  return;
}


