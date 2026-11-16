
/* ==== FUN_00429a34 @ 00429a34 ==== 
 * signature: undefined __register FUN_00429a34(int * param_1, int * param_2)
 * body: 00429a34-00429ac9;00429ad1-00429ad7
 */

void FUN_00429a34(int *param_1,int *param_2)

{
  HWND hWnd;
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  undefined4 uVar3;
  int *wParam;
  int *lParam;
  int local_10;
  int local_c;
  int *local_8;
  
  lParam = &local_10;
  wParam = &local_c;
  Msg = 0xb0;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,(WPARAM)wParam,(LPARAM)lParam);
  uVar2 = local_10 - local_c;
  FUN_00403564(param_2,(undefined4 *)0x0,uVar2);
  if (uVar2 != 0) {
    iVar1 = FUN_00414f6c(param_1);
    local_8 = FUN_00407ba4(iVar1 + 1);
    uVar3 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffd8;
    iVar1 = FUN_00407bb8((int)local_8);
    FUN_00414f7c(param_1,local_8,iVar1);
    FUN_00402780((undefined4 *)((int)local_8 + local_c),(undefined4 *)*param_2,uVar2);
    *in_FS_OFFSET = uVar3;
    FUN_00407bf0((int)local_8);
    return;
  }
  return;
}


