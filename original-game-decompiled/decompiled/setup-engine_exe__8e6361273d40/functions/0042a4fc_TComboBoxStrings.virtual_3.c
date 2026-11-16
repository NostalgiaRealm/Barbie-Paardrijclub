
/* ==== TComboBoxStrings.virtual_3 @ 0042a4fc ==== 
 * signature: undefined __register TComboBoxStrings.virtual_3(int param_1, WPARAM param_2, int * param_3)
 * body: 0042a4fc-0042a53d
 * note: Independently verified entry; input bytes unchanged. Evidence: TComboBoxStrings.virtual_3
 */

/* Independently verified entry; input bytes unchanged. Evidence: TComboBoxStrings.virtual_3 */

void TComboBoxStrings_virtual_3(int param_1,WPARAM param_2,int *param_3)

{
  HWND hWnd;
  uint uVar1;
  UINT Msg;
  int *lParam;
  int aiStack_100c [1024];
  
  lParam = aiStack_100c;
  Msg = 0x148;
  aiStack_100c[0] = param_1;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  uVar1 = SendMessageA(hWnd,Msg,param_2,(LPARAM)lParam);
  if (uVar1 == 0xffffffff) {
    uVar1 = 0;
  }
  FUN_00403564(param_3,aiStack_100c,uVar1);
  return;
}


