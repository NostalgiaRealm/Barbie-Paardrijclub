
/* ==== FUN_004186c6 @ 004186c6 ==== 
 * signature: undefined __register FUN_004186c6(int * param_1, LPPOINT param_2)
 * body: 004186c6-004186c7
 */

void FUN_004186c6(int *param_1,LPPOINT param_2)

{
  HWND hWnd;
  
  param_2->x = 0;
  param_2->y = 0;
  hWnd = (HWND)FUN_004186b4(param_1);
  ClientToScreen(hWnd,param_2);
  return;
}


