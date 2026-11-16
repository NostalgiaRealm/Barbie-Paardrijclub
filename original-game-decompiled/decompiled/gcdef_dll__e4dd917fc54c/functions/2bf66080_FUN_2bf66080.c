
/* ==== FUN_2bf66080 @ 2bf66080 ==== 
 * signature: undefined __cdecl FUN_2bf66080(HWND param_1)
 * body: 2bf66080-2bf660cb
 */

void __cdecl FUN_2bf66080(HWND param_1)

{
  LPSTR lpszHelp;
  short local_2;
  
  local_2 = 0x20;
  lpszHelp = (LPSTR)FUN_2bf73004(0x20);
  FUN_2bf635b0(lpszHelp,&local_2);
  WinHelpA(param_1,lpszHelp,10,0x2bf762b0);
  if (lpszHelp != (LPSTR)0x0) {
    FUN_2bf73036(lpszHelp);
  }
  return;
}


