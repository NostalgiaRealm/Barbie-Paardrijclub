
/* ==== TCustomMemo.message_65506 @ 0042a4bc ==== 
 * signature: undefined __register TCustomMemo.message_65506(int param_1, char * param_2)
 * body: 0042a4bc-0042a4de
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomMemo.message_65506
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomMemo.message_65506 */

void TCustomMemo_message_65506(int param_1,char *param_2)

{
  TWinControl_message_65506(param_1,param_2);
  if ((*param_2 == '\r') && (*(char *)(param_1 + 0x11b) == '\0')) {
    *param_2 = '\0';
  }
  return;
}


