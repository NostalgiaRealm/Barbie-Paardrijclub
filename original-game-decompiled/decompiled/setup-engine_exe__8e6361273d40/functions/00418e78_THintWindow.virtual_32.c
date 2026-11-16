
/* ==== THintWindow.virtual_32 @ 00418e78 ==== 
 * signature: undefined __register THintWindow.virtual_32(int * param_1, undefined4 * param_2, uint * param_3)
 * body: 00418e78-00418f27
 * note: Independently verified entry; input bytes unchanged. Evidence: THintWindow.virtual_32
 */

/* Independently verified entry; input bytes unchanged. Evidence: THintWindow.virtual_32 */

void THintWindow_virtual_32(int *param_1,undefined4 *param_2,uint *param_3)

{
  HWND hWnd;
  int iVar1;
  int *piVar2;
  HWND hWndInsertAfter;
  int Y;
  int cx;
  int cy;
  UINT uFlags;
  int local_1c [4];
  
  piVar2 = local_1c;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = *param_2;
    param_2 = param_2 + 1;
    piVar2 = piVar2 + 1;
  }
  TForm_set_Caption(param_1,param_3);
  FUN_00414b50(param_1,local_1c);
  iVar1 = FUN_00423570();
  if (iVar1 < local_1c[1] + param_1[0xc]) {
    local_1c[1] = FUN_00423570();
    local_1c[1] = local_1c[1] - param_1[0xc];
  }
  iVar1 = FUN_00423578();
  if (iVar1 < local_1c[0] + param_1[0xb]) {
    local_1c[0] = FUN_00423578();
    local_1c[0] = local_1c[0] - param_1[0xb];
  }
  if (local_1c[0] < 0) {
    local_1c[0] = 0;
  }
  if (local_1c[3] < 0) {
    local_1c[3] = 0;
  }
  uFlags = 0x51;
  cy = 0;
  cx = 0;
  hWndInsertAfter = (HWND)0xffffffff;
  iVar1 = local_1c[0];
  Y = local_1c[1];
  hWnd = (HWND)FUN_004186b4(param_1);
  SetWindowPos(hWnd,hWndInsertAfter,iVar1,Y,cx,cy,uFlags);
  return;
}


