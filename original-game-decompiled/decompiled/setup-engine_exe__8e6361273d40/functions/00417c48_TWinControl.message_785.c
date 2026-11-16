
/* ==== TWinControl.message_785 @ 00417c48 ==== 
 * signature: undefined __register TWinControl.message_785(int * param_1, int param_2, undefined4 param_3)
 * body: 00417c48-00417c65
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_785
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_785 */

void TWinControl_message_785(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_00402c84(param_1,0,param_3);
  *(uint *)(param_2 + 0xc) = uVar1 & 0x7f;
  return;
}


