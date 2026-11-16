
/* ==== TComboBoxStrings.virtual_19 @ 0042a5c4 ==== 
 * signature: undefined __register TComboBoxStrings.virtual_19(int param_1, WPARAM param_2, undefined * param_3)
 * body: 0042a5c4-0042a606
 * note: Independently verified entry; input bytes unchanged. Evidence: TComboBoxStrings.virtual_19
 */

/* Independently verified entry; input bytes unchanged. Evidence: TComboBoxStrings.virtual_19 */

void TComboBoxStrings_virtual_19(int param_1,WPARAM param_2,undefined *param_3)

{
  undefined *lParam;
  HWND hWnd;
  LRESULT LVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  UINT Msg;
  
  lParam = FUN_004037bc(param_3);
  Msg = 0x14a;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  LVar1 = SendMessageA(hWnd,Msg,param_2,(LPARAM)lParam);
  if (LVar1 < 0) {
    uVar2 = FUN_00409338(0x412e9c,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf0a6);
    FUN_004031a0(uVar2);
  }
  return;
}


