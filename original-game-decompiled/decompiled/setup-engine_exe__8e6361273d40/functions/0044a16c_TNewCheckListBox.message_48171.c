
/* ==== TNewCheckListBox.message_48171 @ 0044a16c ==== 
 * signature: undefined __register TNewCheckListBox.message_48171(int * param_1, int param_2)
 * body: 0044a16c-0044a1db
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_48171
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_48171 */

void TNewCheckListBox_message_48171(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  iVar1 = *(int *)(param_2 + 8);
  if (*(int *)(iVar1 + 0x2c) != 0) {
    uVar2 = (uint)*(byte *)(*(int *)(iVar1 + 0x2c) + 9);
    if (*(char *)(*(int *)(iVar1 + 0x2c) + 8) != '\0') {
      uVar2 = uVar2 + 1;
    }
    *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + (param_1[0x56] * 2 + param_1[0x52]) * uVar2;
  }
  if ((char)param_1[0x5c] == '\0') {
    if (DAT_0047e758 == '\0') goto LAB_0044a1cf;
    lParam = 0;
    wParam = 0;
    Msg = 0x129;
    hWnd = (HWND)FUN_004186b4(param_1);
    uVar2 = SendMessageA(hWnd,Msg,wParam,lParam);
    if ((uVar2 & 1) == 0) goto LAB_0044a1cf;
  }
  *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) & 0xffffffef;
LAB_0044a1cf:
  TCustomListBox_message_48171(param_1,param_2);
  return;
}


