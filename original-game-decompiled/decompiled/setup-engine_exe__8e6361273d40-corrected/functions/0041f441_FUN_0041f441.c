
/* ==== FUN_0041f441 @ 0041f441 ==== 
 * signature: undefined1 __register FUN_0041f441(void)
 * body: 0041f441-0041f443
 */

undefined1 FUN_0041f441(void)

{
  DWORD dwThreadId;
  code *lpfn;
  HWND *lParam;
  HWND pHStack_8;
  undefined1 uStack_4;
  
  pHStack_8 = GetActiveWindow();
  lParam = &pHStack_8;
  uStack_4 = 0;
  lpfn = FUN_0041f420;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,(LPARAM)lParam);
  return uStack_4;
}


