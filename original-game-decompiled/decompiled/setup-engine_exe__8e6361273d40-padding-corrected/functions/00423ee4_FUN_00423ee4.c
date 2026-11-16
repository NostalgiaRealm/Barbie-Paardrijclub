
/* ==== FUN_00423ee4 @ 00423ee4 ==== 
 * signature: undefined __register FUN_00423ee4(int param_1)
 * body: 00423ee4-00423f34
 */

void FUN_00423ee4(int param_1)

{
  HWND hWnd;
  int iVar1;
  HWND hWndInsertAfter;
  int X;
  int Y;
  int cx;
  int cy;
  UINT uFlags;
  
  if ((*(int *)(DAT_0047e624 + 0x20) != 0) &&
     (*(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -1, *(int *)(param_1 + 0x74) == 0)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x70) + 8) + -1;
    if (-1 < iVar1) {
      do {
        uFlags = 0x13;
        cy = 0;
        cx = 0;
        Y = 0;
        X = 0;
        hWndInsertAfter = (HWND)0xffffffff;
        hWnd = (HWND)FUN_0040b954(*(undefined4 **)(param_1 + 0x70),iVar1);
        SetWindowPos(hWnd,hWndInsertAfter,X,Y,cx,cy,uFlags);
        iVar1 = iVar1 + -1;
      } while (iVar1 != -1);
    }
    FUN_0040b8e0(*(undefined4 **)(param_1 + 0x70));
  }
  return;
}


