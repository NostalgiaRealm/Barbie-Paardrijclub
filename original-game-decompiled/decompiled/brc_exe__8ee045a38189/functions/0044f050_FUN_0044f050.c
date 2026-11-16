
/* ==== FUN_0044f050 @ 0044f050 ==== 
 * signature: undefined4 __stdcall FUN_0044f050(HWND param_1, int param_2)
 * body: 0044f050-0044f139
 */

undefined4 FUN_0044f050(HWND param_1,int param_2)

{
  HWND hWnd;
  int iVar1;
  int iVar2;
  int cx;
  int cy;
  UINT uFlags;
  tagRECT local_74;
  CHAR local_64 [100];
  
  if (param_2 == 0x110) {
    wsprintfA(local_64,s_on__s_on__s_008070fc,DAT_0080a36c + 0x10c,DAT_0080a36c + 0x13e);
    SetDlgItemTextA(param_1,0x2712,local_64);
    hWnd = GetDlgItem(param_1,2);
    SetFocus(hWnd);
    GetWindowRect(param_1,&local_74);
    uFlags = 5;
    cy = 0;
    cx = 0;
    iVar1 = GetSystemMetrics(1);
    iVar1 = (iVar1 + (local_74.top - local_74.bottom)) / 2;
    iVar2 = GetSystemMetrics(0);
    SetWindowPos(param_1,(HWND)0x0,(iVar2 + (local_74.left - local_74.right)) / 2,iVar1,cx,cy,uFlags
                );
    return 1;
  }
  if (param_2 != 0x111) {
    return 0;
  }
  *(undefined4 *)(DAT_0080a36c + 0x108) = 1;
  DestroyWindow(param_1);
  return 1;
}


