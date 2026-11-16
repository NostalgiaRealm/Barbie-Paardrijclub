
/* ==== TControl.message_65517 @ 00415940 ==== 
 * signature: undefined __register TControl.message_65517(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00415940-0041596c
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_65517
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_65517 */

void TControl_message_65517
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  if (*(short *)(param_1 + 0x62) != 0) {
    (**(code **)(param_1 + 0x60))
              (*(undefined4 *)(param_1 + 100),param_1,param_2,param_4,param_5,param_3);
  }
  return;
}


