
/* ==== TWinControl.message_783 @ 00417c24 ==== 
 * signature: undefined __register TWinControl.message_783(int * param_1, int param_2, undefined4 param_3)
 * body: 00417c24-00417c45
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_783
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_783 */

void TWinControl_message_783(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  *(byte *)((int)param_1 + 0x36) = *(byte *)((int)param_1 + 0x36) | 4;
  uVar1 = FUN_00402c84(param_1,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  *(uint *)(param_2 + 0xc) = uVar1 & 0x7f;
  return;
}


