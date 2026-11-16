
/* ==== TControl.message_65524 @ 00415924 ==== 
 * signature: undefined __register TControl.message_65524(int param_1)
 * body: 00415924-0041593e
 * note: Name source: TControl.message_65524
 */

/* Name source: TControl.message_65524 */

void TControl_message_65524(int param_1)

{
  if (*(short *)(param_1 + 0xa2) != 0) {
    (**(code **)(param_1 + 0xa0))(*(undefined4 *)(param_1 + 0xa4),param_1);
  }
  return;
}


