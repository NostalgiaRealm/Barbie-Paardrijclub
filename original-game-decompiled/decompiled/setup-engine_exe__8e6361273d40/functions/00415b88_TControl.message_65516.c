
/* ==== TControl.message_65516 @ 00415b88 ==== 
 * signature: undefined __register TControl.message_65516(int param_1, undefined1 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00415b88-00415bae
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_65516
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_65516 */

void TControl_message_65516(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0x6a) != 0) {
    (**(code **)(param_1 + 0x68))(*(undefined4 *)(param_1 + 0x6c),param_1,param_2,param_4,param_3);
  }
  return;
}


