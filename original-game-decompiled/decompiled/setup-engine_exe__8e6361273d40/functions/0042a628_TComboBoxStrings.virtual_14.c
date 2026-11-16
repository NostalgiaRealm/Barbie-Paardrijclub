
/* ==== TComboBoxStrings.virtual_14 @ 0042a628 ==== 
 * signature: undefined __register TComboBoxStrings.virtual_14(int param_1)
 * body: 0042a628-0042a68a
 * note: Independently verified entry; input bytes unchanged. Evidence: TComboBoxStrings.virtual_14
 */

/* Independently verified entry; input bytes unchanged. Evidence: TComboBoxStrings.virtual_14 */

void TComboBoxStrings_virtual_14(int param_1)

{
  HWND hWnd;
  undefined4 *in_FS_OFFSET;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  TForm_get_Caption(*(int **)(param_1 + 8),(int *)&local_8);
  lParam = 0;
  wParam = 0;
  Msg = 0x14b;
  hWnd = (HWND)FUN_004186b4(*(int **)(param_1 + 8));
  SendMessageA(hWnd,Msg,wParam,lParam);
  TForm_set_Caption(*(int **)(param_1 + 8),local_8);
  (**(code **)(**(int **)(param_1 + 8) + 0x50))();
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042a692;
  pcStack_1c = (code *)0x42a68a;
  FUN_00403484((int *)&local_8);
  return;
}


