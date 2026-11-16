
/* ==== FUN_0041721e @ 0041721e ==== 
 * signature: undefined __register FUN_0041721e(void)
 * body: 0041721e-0041721f
 */

void FUN_0041721e(void)

{
  HWND hWnd;
  int unaff_EBP;
  PAINTSTRUCT *lpPaint;
  
  if (*(int *)(*(int *)(unaff_EBP + -8) + 4) == 0) {
    lpPaint = (PAINTSTRUCT *)(unaff_EBP + -0x50);
    hWnd = (HWND)FUN_004186b4(*(int **)(unaff_EBP + -4));
    EndPaint(hWnd,lpPaint);
  }
  return;
}


