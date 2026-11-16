
/* ==== TControl.message_45091 @ 00415da8 ==== 
 * signature: undefined __register TControl.message_45091(int * param_1)
 * body: 00415da8-00415dc3
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_45091
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_45091 */

void TControl_message_45091(int *param_1)

{
  if (*(char *)((int)param_1 + 0x5e) != '\0') {
    TForm_set_ShowHint(param_1,*(char *)(param_1[8] + 0x5d));
    *(undefined1 *)((int)param_1 + 0x5e) = 1;
  }
  return;
}


