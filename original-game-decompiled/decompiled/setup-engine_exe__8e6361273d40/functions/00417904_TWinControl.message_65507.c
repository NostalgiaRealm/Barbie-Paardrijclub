
/* ==== TWinControl.message_65507 @ 00417904 ==== 
 * signature: undefined __register TWinControl.message_65507(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00417904-0041792b
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65507
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65507 */

void TWinControl_message_65507(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(short *)(param_1 + 0xe6) != 0) {
    (**(code **)(param_1 + 0xe4))(*(undefined4 *)(param_1 + 0xe8),param_1,param_2,param_3);
  }
  return;
}


