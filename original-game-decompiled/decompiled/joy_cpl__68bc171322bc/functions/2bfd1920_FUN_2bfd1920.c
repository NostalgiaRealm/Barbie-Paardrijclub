
/* ==== FUN_2bfd1920 @ 2bfd1920 ==== 
 * signature: undefined __cdecl FUN_2bfd1920(HWND param_1)
 * body: 2bfd1920-2bfd196e
 */

void __cdecl FUN_2bfd1920(HWND param_1)

{
  LPSTR lpszHelp;
  short local_2;
  
  local_2 = 0x80;
  lpszHelp = (LPSTR)FUN_2bfdeb43(0x80);
  FUN_2bfd55f0(lpszHelp,&local_2);
  WinHelpA(param_1,lpszHelp,10,0x2bfe2000);
  if (lpszHelp != (LPSTR)0x0) {
    FUN_2bfdeb75(lpszHelp);
  }
  return;
}


