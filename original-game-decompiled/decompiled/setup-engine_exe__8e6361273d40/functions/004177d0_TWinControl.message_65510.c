
/* ==== TWinControl.message_65510 @ 004177d0 ==== 
 * signature: undefined __register TWinControl.message_65510(int param_1)
 * body: 004177d0-004177ea
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65510
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_65510 */

void TWinControl_message_65510(int param_1)

{
  if (*(short *)(param_1 + 0xee) != 0) {
    (**(code **)(param_1 + 0xec))(*(undefined4 *)(param_1 + 0xf0),param_1);
  }
  return;
}


