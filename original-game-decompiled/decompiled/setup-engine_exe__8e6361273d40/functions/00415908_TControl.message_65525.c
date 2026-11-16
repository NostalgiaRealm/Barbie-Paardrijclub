
/* ==== TControl.message_65525 @ 00415908 ==== 
 * signature: undefined __register TControl.message_65525(int param_1)
 * body: 00415908-00415922
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_65525
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_65525 */

void TControl_message_65525(int param_1)

{
  if (*(short *)(param_1 + 0x9a) != 0) {
    (**(code **)(param_1 + 0x98))(*(undefined4 *)(param_1 + 0x9c),param_1);
  }
  return;
}


