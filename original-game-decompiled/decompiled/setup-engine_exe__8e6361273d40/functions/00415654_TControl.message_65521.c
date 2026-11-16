
/* ==== TControl.message_65521 @ 00415654 ==== 
 * signature: undefined __register TControl.message_65521(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00415654-0041567d
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_65521
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_65521 */

void TControl_message_65521(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0x92) != 0) {
    (**(code **)(param_1 + 0x90))(*(undefined4 *)(param_1 + 0x94),param_1,param_2,param_4,param_3);
  }
  return;
}


