/* Supplemental reconstructed pseudocode for FUN_2bfd4b00 at 2bfd4b00.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[2bfd4b00, 2bfd4b68]]
 */

void __cdecl FUN_2bfd4b00(HWND param_1)

{
  LPSTR lpszHelp;
  short local_2;
  
  if (true) {
    if (DAT_2bfe807c == param_1) {
      return;
    }
  }
  else if (param_1 == (HWND)0x0) {
    return;
  }
  local_2 = 0x20;
  lpszHelp = (LPSTR)FUN_2bfdeb43(0x20);
  FUN_2bfd55f0(lpszHelp,&local_2);
  WinHelpA(param_1,lpszHelp,10,0x2bfe2910);
  if (lpszHelp != (LPSTR)0x0) {
    FUN_2bfdeb75(lpszHelp);
  }
  return;
}

