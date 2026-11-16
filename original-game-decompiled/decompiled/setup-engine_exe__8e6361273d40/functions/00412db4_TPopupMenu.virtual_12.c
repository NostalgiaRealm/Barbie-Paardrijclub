
/* ==== TPopupMenu.virtual_12 @ 00412db4 ==== 
 * signature: undefined __register TPopupMenu.virtual_12(int param_1, int param_2, int param_3)
 * body: 00412db4-00412dfb
 * note: Independently verified entry; input bytes unchanged. Evidence: TPopupMenu.virtual_12
 */

/* Independently verified entry; input bytes unchanged. Evidence: TPopupMenu.virtual_12 */

void TPopupMenu_virtual_12(int param_1,int param_2,int param_3)

{
  uint uFlags;
  HMENU hMenu;
  int nReserved;
  HWND hWnd;
  RECT *prcRect;
  
  FUN_00412d94(param_1);
  prcRect = (RECT *)0x0;
  hWnd = *(HWND *)(DAT_0047e5bc + 0x10);
  nReserved = 0;
  uFlags = (uint)(*(ushort *)(&DAT_0047b2d0 + (uint)*(byte *)(param_1 + 0x2c) * 2) | 2);
  hMenu = (HMENU)FUN_00411f80(*(int *)(param_1 + 0x20));
  TrackPopupMenu(hMenu,uFlags,param_2,param_3,nReserved,hWnd,prcRect);
  return;
}


