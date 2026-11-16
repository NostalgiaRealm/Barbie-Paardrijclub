
/* ==== TCustomListBox.message_48401 @ 0042c828 ==== 
 * signature: undefined __register TCustomListBox.message_48401(int * param_1, int param_2, undefined4 param_3)
 * body: 0042c828-0042c84e
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.message_48401
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.message_48401 */

void TCustomListBox_message_48401(int *param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((uint)param_2 >> 0x10);
  sVar1 = *(short *)(param_2 + 6) + -1;
  if (sVar1 == 0) {
    FUN_00402c84(param_1,CONCAT22(uVar2,sVar1),param_3);
    return;
  }
  sVar1 = *(short *)(param_2 + 6) + -2;
  if (sVar1 == 0) {
    FUN_00402c84(param_1,CONCAT22(uVar2,sVar1),param_3);
  }
  return;
}


