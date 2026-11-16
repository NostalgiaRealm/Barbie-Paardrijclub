
/* ==== FUN_00428572 @ 00428572 ==== 
 * signature: undefined __thiscall FUN_00428572(void * this, int param_1)
 * body: 00428572-0042860e
 */

void __thiscall FUN_00428572(void *this,int param_1)

{
  HWND hWnd;
  HWND__ *hWnd_00;
  CWnd *pCVar1;
  int iVar2;
  uint uVar3;
  UINT uCmd;
  
  uCmd = 5;
  hWnd = GetDesktopWindow();
  for (hWnd_00 = GetWindow(hWnd,uCmd); hWnd_00 != (HWND__ *)0x0; hWnd_00 = GetWindow(hWnd_00,2)) {
    pCVar1 = CWnd::FromHandlePermanent(hWnd_00);
    if (((pCVar1 != (CWnd *)0x0) && (hWnd_00 != *(HWND__ **)((int)this + 0x1c))) &&
       (iVar2 = AfxIsDescendant(*(HWND__ **)((int)this + 0x1c),hWnd_00), iVar2 != 0)) {
      uVar3 = GetWindowLongA(hWnd_00,-0x10);
      if (param_1 == 0) {
        if ((uVar3 & 0x18000000) == 0x10000000) {
          ShowWindow(hWnd_00,0);
          pCVar1[0x24] = (CWnd)((byte)pCVar1[0x24] | 2);
        }
      }
      else if (((uVar3 & 0x18000000) == 0) && (((byte)pCVar1[0x24] & 2) != 0)) {
        ShowWindow(hWnd_00,4);
        pCVar1[0x24] = (CWnd)((byte)pCVar1[0x24] & 0xfd);
      }
    }
  }
  return;
}


