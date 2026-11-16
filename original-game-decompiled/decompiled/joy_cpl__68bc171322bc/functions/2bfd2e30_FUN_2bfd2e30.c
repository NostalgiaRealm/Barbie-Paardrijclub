
/* ==== FUN_2bfd2e30 @ 2bfd2e30 ==== 
 * signature: undefined __cdecl FUN_2bfd2e30(HWND param_1)
 * body: 2bfd2e30-2bfd2f33
 */

/* WARNING: Removing unreachable block (ram,0x2bfd2e45) */
/* WARNING: Removing unreachable block (ram,0x2bfd2e4d) */

void __cdecl FUN_2bfd2e30(HWND param_1)

{
  uint uVar1;
  HWND hWnd;
  LPSTR lpszHelp;
  tagPOINT local_10;
  undefined1 *local_8;
  
  if (DAT_2bfe8034 == param_1) {
    GetCursorPos(&local_10);
    ScreenToClient(DAT_2bfe8034,&local_10);
    local_8 = &stack0xffffffd4;
    FUN_2bfd1860(&stack0xffffffd4,local_10.x,local_10.y);
    uVar1 = CListBox::ItemFromPoint((CListBox *)&DAT_2bfe8018);
    SendMessageA(DAT_2bfe8034,0x186,(int)(short)uVar1,0);
    hWnd = GetDlgItem(DAT_2bfe7f90,0x2005);
    SetFocus(hWnd);
    FUN_2bfd33f0();
    return;
  }
  local_10.x = CONCAT22(local_10.x._2_2_,0x20);
  lpszHelp = (LPSTR)FUN_2bfdeb43(0x20);
  FUN_2bfd55f0(lpszHelp,(short *)&local_10);
  WinHelpA(param_1,lpszHelp,10,0x2bfe2108);
  if (lpszHelp != (LPSTR)0x0) {
    FUN_2bfdeb75(lpszHelp);
  }
  return;
}


