
/* ==== FUN_00415516 @ 00415516 ==== 
 * signature: undefined __register FUN_00415516(void)
 * body: 00415516-00415517
 */

void FUN_00415516(void)

{
  HWND hWnd;
  int unaff_EBP;
  HDC hDC;
  
  hDC = *(HDC *)(unaff_EBP + -8);
  hWnd = (HWND)FUN_004186b4(*(int **)(*(int *)(unaff_EBP + -4) + 0x20));
  ReleaseDC(hWnd,hDC);
  return;
}


