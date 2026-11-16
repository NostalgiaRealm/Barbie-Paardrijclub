
/* ==== FUN_0041f444 @ 0041f444 ==== 
 * signature: undefined1 __register FUN_0041f444(void)
 * body: 0041f444-0041f46d
 */

undefined1 FUN_0041f444(void)

{
  DWORD dwThreadId;
  code *lpfn;
  HWND *lParam;
  HWND local_8;
  undefined1 local_4;
  
  local_8 = GetActiveWindow();
  lParam = &local_8;
  local_4 = 0;
  lpfn = FUN_0041f420;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,(LPARAM)lParam);
  return local_4;
}


