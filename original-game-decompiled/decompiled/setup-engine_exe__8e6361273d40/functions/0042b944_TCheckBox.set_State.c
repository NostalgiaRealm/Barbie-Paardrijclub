
/* ==== TCheckBox.set_State @ 0042b944 ==== 
 * signature: undefined __register TCheckBox.set_State(int * param_1, char param_2)
 * body: 0042b944-0042b989
 * note: Independently verified entry; input bytes unchanged. Evidence: TCheckBox.set_State
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCheckBox.set_State */

void TCheckBox_set_State(int *param_1,char param_2)

{
  bool bVar1;
  uint wParam;
  HWND hWnd;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  UINT Msg;
  LPARAM lParam;
  
  if (param_2 != *(char *)((int)param_1 + 0x102)) {
    *(char *)((int)param_1 + 0x102) = param_2;
    bVar1 = FUN_0041884c((int)param_1);
    uVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
    if (bVar1) {
      lParam = 0;
      wParam = (uint)*(byte *)((int)param_1 + 0x102);
      Msg = 0xf1;
      hWnd = (HWND)FUN_004186b4(param_1);
      SendMessageA(hWnd,Msg,wParam,lParam);
      uVar2 = extraout_ECX_00;
      uVar3 = extraout_EDX_00;
    }
    FUN_00402c84(param_1,uVar3,uVar2);
  }
  return;
}


