
/* ==== TWinControl.message_65506 @ 004179d0 ==== 
 * signature: undefined __register TWinControl.message_65506(int param_1, undefined4 param_2)
 * body: 004179d0-004179ee
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65506
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65506 */

void TWinControl_message_65506(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0xde) != 0) {
    (**(code **)(param_1 + 0xdc))(*(undefined4 *)(param_1 + 0xe0),param_1,param_2);
  }
  return;
}


