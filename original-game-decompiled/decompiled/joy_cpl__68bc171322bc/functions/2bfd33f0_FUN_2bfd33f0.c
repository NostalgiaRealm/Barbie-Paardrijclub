
/* ==== FUN_2bfd33f0 @ 2bfd33f0 ==== 
 * signature: undefined __stdcall FUN_2bfd33f0(void)
 * body: 2bfd33f0-2bfd349f
 */

void FUN_2bfd33f0(void)

{
  HMENU hMenu;
  LPSTR lpBuffer;
  tagPOINT local_8;
  
  hMenu = CreatePopupMenu();
  lpBuffer = (LPSTR)FUN_2bfdeb43(0x20);
  LoadStringA(DAT_2bfe80a4,0x200b,lpBuffer,0x20);
  AppendMenuA(hMenu,0,0x2006,lpBuffer);
  AppendMenuA(hMenu,0x800,0,(LPCSTR)0x0);
  LoadStringA(DAT_2bfe80a4,0x415,lpBuffer,0x20);
  AppendMenuA(hMenu,0,0x415,lpBuffer);
  if (lpBuffer != (LPSTR)0x0) {
    FUN_2bfdeb75(lpBuffer);
  }
  GetCursorPos(&local_8);
  TrackPopupMenu(hMenu,2,local_8.x,local_8.y,0,DAT_2bfe7f90,(RECT *)0x0);
  DestroyMenu(hMenu);
  return;
}


