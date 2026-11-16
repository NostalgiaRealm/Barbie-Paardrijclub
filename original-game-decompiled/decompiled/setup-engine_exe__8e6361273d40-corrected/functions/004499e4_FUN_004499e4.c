
/* ==== FUN_004499e4 @ 004499e4 ==== 
 * signature: WPARAM __register FUN_004499e4(int * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, byte param_5)
 * body: 004499e4-00449aa0
 */

WPARAM FUN_004499e4(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                   byte param_5)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  WPARAM WVar4;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  undefined4 *lParam;
  undefined4 *local_8;
  
  local_8 = param_3;
  iVar3 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
  if (iVar3 < 1) {
    param_5 = 0;
  }
  else {
    iVar3 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
    bVar1 = FUN_0044ae90((int)param_1,iVar3 + -1);
    if (bVar1 + 1 < (uint)param_5) {
      iVar3 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
      cVar2 = FUN_0044ae90((int)param_1,iVar3 + -1);
      param_5 = cVar2 + 1;
    }
  }
  WVar4 = (**(code **)(*(int *)param_1[0x3f] + 0x2c))((int *)param_1[0x3f],param_2);
  FUN_0044ac58(param_1,0xffffffff,WVar4,param_4,0,1,1,0,param_5,param_3,0);
  (**(code **)(*param_1 + 0x80))(param_1,WVar4,&local_8);
  Msg = 0x1a0;
  wParam = WVar4;
  lParam = local_8;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  return WVar4;
}


