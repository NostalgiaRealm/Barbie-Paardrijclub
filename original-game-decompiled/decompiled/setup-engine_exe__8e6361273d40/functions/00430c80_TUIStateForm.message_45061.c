
/* ==== TUIStateForm.message_45061 @ 00430c80 ==== 
 * signature: undefined __register TUIStateForm.message_45061(int * param_1, int param_2)
 * body: 00430c80-00430cde
 * note: Independently verified entry; input bytes unchanged. Evidence: TUIStateForm.message_45061
 */

/* Independently verified entry; input bytes unchanged. Evidence: TUIStateForm.message_45061 */

void TUIStateForm_message_45061(int *param_1,int param_2)

{
  short sVar1;
  HWND pHVar2;
  UINT UVar3;
  WPARAM WVar4;
  LPARAM LVar5;
  
  sVar1 = *(short *)(param_2 + 4);
  if (sVar1 != 9) {
    if (sVar1 == 0x12) {
      LVar5 = 0;
      WVar4 = 0x30002;
      UVar3 = 0x127;
      pHVar2 = (HWND)FUN_004186b4(param_1);
      SendMessageA(pHVar2,UVar3,WVar4,LVar5);
      goto LAB_00430cd3;
    }
    if (3 < (ushort)(sVar1 - 0x25U)) goto LAB_00430cd3;
  }
  LVar5 = 0;
  WVar4 = 0x10002;
  UVar3 = 0x127;
  pHVar2 = (HWND)FUN_004186b4(param_1);
  SendMessageA(pHVar2,UVar3,WVar4,LVar5);
LAB_00430cd3:
  TForm_message_45061(param_1,param_2);
  return;
}


