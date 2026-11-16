
/* ==== TNewCheckListBox.virtual_25 @ 00449784 ==== 
 * signature: undefined __register TNewCheckListBox.virtual_25(int * param_1, undefined4 param_2, LPARAM param_3)
 * body: 00449784-004497d3
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.virtual_25
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.virtual_25 */

void TNewCheckListBox_virtual_25(int *param_1,undefined4 param_2,LPARAM param_3)

{
  int iVar1;
  HWND hWnd;
  WPARAM WVar2;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  LPARAM LStack_10;
  
  LStack_10 = param_3;
  TCustomListBox_virtual_25(param_1);
  iVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
  WVar2 = iVar1 - 1;
  if (-1 < (int)WVar2) {
    do {
      (**(code **)(*param_1 + 0x80))(param_1,WVar2,&LStack_10);
      Msg = 0x1a0;
      wParam = WVar2;
      lParam = LStack_10;
      hWnd = (HWND)FUN_004186b4(param_1);
      SendMessageA(hWnd,Msg,wParam,lParam);
      WVar2 = WVar2 - 1;
    } while (WVar2 != 0xffffffff);
  }
  return;
}


