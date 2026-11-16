
/* ==== FUN_2bfd2dd0 @ 2bfd2dd0 ==== 
 * signature: undefined __cdecl FUN_2bfd2dd0(int param_1)
 * body: 2bfd2dd0-2bfd2e26
 */

void __cdecl FUN_2bfd2dd0(int param_1)

{
  LPSTR lpszHelp;
  short local_2;
  
  local_2 = 0x20;
  lpszHelp = (LPSTR)FUN_2bfdeb43(0x20);
  FUN_2bfd55f0(lpszHelp,&local_2);
  if (*(int *)(param_1 + 4) == 1) {
    WinHelpA(*(HWND *)(param_1 + 0xc),lpszHelp,0xc,0x2bfe2108);
  }
  if (lpszHelp != (LPSTR)0x0) {
    FUN_2bfdeb75(lpszHelp);
  }
  return;
}


