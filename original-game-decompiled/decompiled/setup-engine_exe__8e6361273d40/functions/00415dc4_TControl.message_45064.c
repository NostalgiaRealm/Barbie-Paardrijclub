
/* ==== TControl.message_45064 @ 00415dc4 ==== 
 * signature: undefined __register TControl.message_45064(int param_1)
 * body: 00415dc4-00415ddf
 * note: Independently verified entry; input bytes unchanged. Evidence: TControl.message_45064
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControl.message_45064 */

void TControl_message_45064(int param_1)

{
  if (*(char *)(param_1 + 0x39) != '\0') {
    TForm_set_Font(param_1);
    *(undefined1 *)(param_1 + 0x39) = 1;
  }
  return;
}


