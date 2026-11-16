/* Supplemental reconstructed pseudocode for FUN_2bfd2e30 at 2bfd2e30.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[2bfd2e30, 2bfd2f33]]
 */

void __cdecl FUN_2bfd2e30(HWND param_1)

{
  uint uVar1;
  HWND pHVar2;
  LPSTR lpszHelp;
  tagPOINT local_10;
  undefined1 *local_8;
  
  if (true) {
    if (DAT_2bfe8034 != param_1) goto LAB_2bfd2eef;
  }
  else if (param_1 != (HWND)0x0) {
LAB_2bfd2eef:
    local_10.x = CONCAT22(local_10.x._2_2_,0x20);
    lpszHelp = (LPSTR)FUN_2bfdeb43(0x20);
    FUN_2bfd55f0(lpszHelp,(short *)&local_10);
    WinHelpA(param_1,lpszHelp,10,0x2bfe2108);
    if (lpszHelp != (LPSTR)0x0) {
      FUN_2bfdeb75(lpszHelp);
    }
    return;
  }
  GetCursorPos(&local_10);
  pHVar2 = (HWND)0x0;
  if (true) {
    pHVar2 = DAT_2bfe8034;
  }
  ScreenToClient(pHVar2,&local_10);
  local_8 = &stack0xffffffd4;
  FUN_2bfd1860(&stack0xffffffd4,local_10.x,local_10.y);
  uVar1 = CListBox::ItemFromPoint((CListBox *)&DAT_2bfe8018);
  SendMessageA(DAT_2bfe8034,0x186,(int)(short)uVar1,0);
  pHVar2 = GetDlgItem(DAT_2bfe7f90,0x2005);
  SetFocus(pHVar2);
  FUN_2bfd33f0();
  return;
}

