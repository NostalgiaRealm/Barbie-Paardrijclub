
/* ==== FUN_00449aa1 @ 00449aa1 ==== 
 * signature: WPARAM __register FUN_00449aa1(int * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, char param_5, byte param_6, undefined1 param_7, byte param_8)
 * body: 00449aa1-00449aa3
 */

WPARAM FUN_00449aa1(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                   char param_5,byte param_6,undefined1 param_7,byte param_8)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  WPARAM WVar4;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  undefined4 *lParam;
  undefined4 *puStack_8;
  
  puStack_8 = param_3;
  iVar3 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
  if (iVar3 < 1) {
    param_8 = 0;
  }
  else {
    iVar3 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
    bVar1 = FUN_0044ae90((int)param_1,iVar3 + -1);
    if (bVar1 + 1 < (uint)param_8) {
      iVar3 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
      cVar2 = FUN_0044ae90((int)param_1,iVar3 + -1);
      param_8 = cVar2 + 1;
    }
  }
  if (param_5 == '\0') {
    param_6 = 0;
  }
  WVar4 = (**(code **)(*(int *)param_1[0x3f] + 0x2c))((int *)param_1[0x3f],param_2);
  FUN_0044ac58(param_1,0xffffffff,WVar4,param_4,0,param_5,param_6,param_7,param_8,param_3,2);
  (**(code **)(*param_1 + 0x80))(param_1,WVar4,&puStack_8);
  Msg = 0x1a0;
  wParam = WVar4;
  lParam = puStack_8;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  return WVar4;
}


