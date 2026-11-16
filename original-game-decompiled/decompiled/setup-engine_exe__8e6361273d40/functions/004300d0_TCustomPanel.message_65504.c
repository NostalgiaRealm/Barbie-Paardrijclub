
/* ==== TCustomPanel.message_65504 @ 004300d0 ==== 
 * signature: undefined __register TCustomPanel.message_65504(int * param_1)
 * body: 004300d0-004300fc
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomPanel.message_65504
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomPanel.message_65504 */

void TCustomPanel_message_65504(int *param_1)

{
  if (*(char *)((int)param_1 + 0x10d) != '\0') {
    (**(code **)(*param_1 + 0x44))();
  }
  if (*(short *)((int)param_1 + 0x112) != 0) {
    (*(code *)param_1[0x44])(param_1[0x45],param_1);
  }
  return;
}


