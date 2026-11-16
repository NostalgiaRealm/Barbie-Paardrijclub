
/* ==== FUN_2bf63e20 @ 2bf63e20 ==== 
 * signature: undefined __cdecl FUN_2bf63e20(HWND param_1)
 * body: 2bf63e20-2bf63e6b
 */

void __cdecl FUN_2bf63e20(HWND param_1)

{
  LPSTR lpszHelp;
  short local_2;
  
  local_2 = 0x20;
  lpszHelp = (LPSTR)FUN_2bf73004(0x20);
  FUN_2bf635b0(lpszHelp,&local_2);
  WinHelpA(param_1,lpszHelp,10,0x2bf76158);
  if (lpszHelp != (LPSTR)0x0) {
    FUN_2bf73036(lpszHelp);
  }
  return;
}


