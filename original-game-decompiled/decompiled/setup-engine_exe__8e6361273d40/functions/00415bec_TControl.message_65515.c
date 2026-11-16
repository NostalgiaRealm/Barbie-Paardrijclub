
/* ==== TControl.message_65515 @ 00415bec ==== 
 * signature: undefined __register TControl.message_65515(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00415bec-00415c18
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_65515
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_65515 */

void TControl_message_65515
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  if (*(short *)(param_1 + 0x72) != 0) {
    (**(code **)(param_1 + 0x70))
              (*(undefined4 *)(param_1 + 0x74),param_1,param_2,param_4,param_5,param_3);
  }
  return;
}


