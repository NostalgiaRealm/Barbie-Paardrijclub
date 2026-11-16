
/* ==== FUN_004498b4 @ 004498b4 ==== 
 * signature: WPARAM __register FUN_004498b4(int * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined1 param_5, char param_6, byte param_7, byte param_8)
 * body: 004498b4-004499af
 */

WPARAM FUN_004498b4(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                   undefined1 param_5,char param_6,byte param_7,byte param_8)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  WPARAM WVar5;
  HWND hWnd;
  undefined4 extraout_EDX;
  UINT Msg;
  WPARAM wParam;
  undefined4 *lParam;
  undefined4 *local_8;
  
  local_8 = param_3;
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
  if (param_6 == '\0') {
    iVar3 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
    uVar4 = FUN_00449ba4((int)param_1,iVar3,(uint)param_8);
    if ((char)uVar4 != '\0') {
      iVar3 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                           (undefined4 *)(DelphiKnownData_004499b0 + 8));
      FUN_004031a0(iVar3);
    }
  }
  WVar5 = (**(code **)(*(int *)param_1[0x3f] + 0x2c))((int *)param_1[0x3f],param_2);
  FUN_0044ac58(param_1,0xffffffff,WVar5,param_4,param_5,param_6,param_7,0,param_8,param_3,1);
  (**(code **)(*param_1 + 0x80))(param_1,WVar5,&local_8);
  Msg = 0x1a0;
  wParam = WVar5;
  lParam = local_8;
  hWnd = (HWND)FUN_004186b4(param_1);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  return WVar5;
}


