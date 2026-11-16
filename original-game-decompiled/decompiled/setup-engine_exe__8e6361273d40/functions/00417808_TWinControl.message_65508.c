
/* ==== TWinControl.message_65508 @ 00417808 ==== 
 * signature: undefined __register TWinControl.message_65508(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00417808-0041782f
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65508
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65508 */

void TWinControl_message_65508(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(short *)(param_1 + 0xd6) != 0) {
    (**(code **)(param_1 + 0xd4))(*(undefined4 *)(param_1 + 0xd8),param_1,param_2,param_3);
  }
  return;
}


