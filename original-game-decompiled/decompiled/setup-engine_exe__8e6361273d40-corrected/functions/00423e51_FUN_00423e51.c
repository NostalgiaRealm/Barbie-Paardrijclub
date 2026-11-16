
/* ==== FUN_00423e51 @ 00423e51 ==== 
 * signature: undefined __register FUN_00423e51(int param_1)
 * body: 00423e51-00423e53
 */

void FUN_00423e51(int param_1)

{
  uint uVar1;
  HWND hWnd;
  int iVar2;
  HWND hWndInsertAfter;
  int X;
  int Y;
  int cx;
  int cy;
  UINT uFlags;
  HWND pHStack_c;
  
  if (*(int *)(DAT_0047e624 + 0x20) != 0) {
    if (*(int *)(param_1 + 0x74) == 0) {
      pHStack_c = *(HWND *)(param_1 + 0x20);
      EnumWindows(FUN_00423dec,(LPARAM)&pHStack_c);
      if (*(int *)(*(int *)(param_1 + 0x70) + 8) != 0) {
        pHStack_c = GetWindow(pHStack_c,3);
        uVar1 = GetWindowLongA(pHStack_c,-0x14);
        if ((uVar1 & 8) != 0) {
          pHStack_c = (HWND)0xfffffffe;
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0x70) + 8) + -1;
        if (-1 < iVar2) {
          do {
            uFlags = 0x13;
            cy = 0;
            cx = 0;
            Y = 0;
            X = 0;
            hWndInsertAfter = pHStack_c;
            hWnd = (HWND)FUN_0040b954(*(undefined4 **)(param_1 + 0x70),iVar2);
            SetWindowPos(hWnd,hWndInsertAfter,X,Y,cx,cy,uFlags);
            iVar2 = iVar2 + -1;
          } while (iVar2 != -1);
        }
      }
    }
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
  }
  return;
}


