
/* ==== TControl.message_45065 @ 00415d8c ==== 
 * signature: undefined __register TControl.message_45065(int * param_1)
 * body: 00415d8c-00415da7
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_45065
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_45065 */

void TControl_message_45065(int *param_1)

{
  if (*(char *)((int)param_1 + 0x3a) != '\0') {
    TForm_set_Color(param_1,*(int *)(param_1[8] + 0x48));
    *(undefined1 *)((int)param_1 + 0x3a) = 1;
  }
  return;
}


