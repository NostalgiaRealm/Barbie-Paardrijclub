
/* ==== FUN_2bfd4b70 @ 2bfd4b70 ==== 
 * signature: undefined __cdecl FUN_2bfd4b70(HWND param_1)
 * body: 2bfd4b70-2bfd4c8f
 */

void __cdecl FUN_2bfd4b70(HWND param_1)

{
  ulong uVar1;
  HMENU hMenu;
  LPSTR lpString;
  HWND hWnd;
  int unaff_EBP;
  code *pcVar2;
  int unaff_EDI;
  
  uVar1 = CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8);
  hMenu = CreatePopupMenu();
  lpString = (LPSTR)FUN_2bfdeb43(0x20);
  pcVar2 = AppendMenuA_exref;
  if ((*(byte *)(uVar1 + 2) & 1) != 0) {
    if (*(int *)(uVar1 + 0x14) == 0) {
      return;
    }
    hWnd = GetDlgItem(param_1,0x3ea);
    GetWindowTextA(hWnd,lpString,0x20);
    pcVar2 = AppendMenuA_exref;
    AppendMenuA(hMenu,0,0,lpString);
    AppendMenuA(hMenu,0x800,0,(LPCSTR)0x0);
  }
  LoadStringA(DAT_2bfe80a4,0x415,lpString,0x20);
  (*pcVar2)(hMenu,0,400,lpString);
  if (lpString != (LPSTR)0x0) {
    FUN_2bfdeb75(lpString);
  }
  GetCursorPos((LPPOINT)&stack0xffffffe8);
  SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,1,1,0);
  SetItem(&DAT_2bfe8060,(int)DAT_2bfe62c8,0,8,0,0,2,2,0);
  TrackPopupMenu(hMenu,2,unaff_EBP,unaff_EDI,0,param_1,(RECT *)0x0);
  DestroyMenu(hMenu);
  return;
}


