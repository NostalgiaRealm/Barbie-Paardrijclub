
/* ==== TControl.message_65520 @ 00415634 ==== 
 * signature: undefined __register TControl.message_65520(int param_1, undefined4 param_2)
 * body: 00415634-00415652
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_65520
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_65520 */

void TControl_message_65520(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x8a) != 0) {
    (**(code **)(param_1 + 0x88))(*(undefined4 *)(param_1 + 0x8c),param_1,param_2);
  }
  return;
}


