
/* ==== TCustomComboBox.message_45065 @ 0042ac54 ==== 
 * signature: undefined __register TCustomComboBox.message_45065(int * param_1)
 * body: 0042ac54-0042ac78
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.message_45065
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.message_45065 */

void TCustomComboBox_message_45065(int *param_1)

{
  TControl_message_45065(param_1);
  if ((DAT_0047e5c0 == '\0') && (*(byte *)((int)param_1 + 0x105) < 2)) {
    (**(code **)(*param_1 + 0x44))();
  }
  return;
}


