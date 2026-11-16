
/* ==== TCustomEdit.message_48 @ 00429dd8 ==== 
 * signature: undefined __register TCustomEdit.message_48(int * param_1)
 * body: 00429dd8-00429e15
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomEdit.message_48
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomEdit.message_48 */

void TCustomEdit_message_48(int *param_1)

{
  HWND pHVar1;
  uint uVar2;
  UINT Msg;
  WPARAM wParam;
  int nIndex;
  LPARAM lParam;
  
  (**(code **)(*param_1 + -0x10))();
  if (DAT_0047e5c0 != '\0') {
    nIndex = -0x10;
    pHVar1 = (HWND)FUN_004186b4(param_1);
    uVar2 = GetWindowLongA(pHVar1,nIndex);
    if ((uVar2 & 4) == 0) {
      lParam = 0;
      wParam = 3;
      Msg = 0xd3;
      pHVar1 = (HWND)FUN_004186b4(param_1);
      SendMessageA(pHVar1,Msg,wParam,lParam);
    }
  }
  return;
}


