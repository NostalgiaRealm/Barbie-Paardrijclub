
/* ==== TControl.message_65511 @ 00415610 ==== 
 * signature: undefined __register TControl.message_65511(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00415610-00415630
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_65511
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_65511 */

void TControl_message_65511(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0x7a) != 0) {
    (**(code **)(param_1 + 0x78))(*(undefined4 *)(param_1 + 0x7c),param_1,param_2,param_4,param_3);
  }
  return;
}


