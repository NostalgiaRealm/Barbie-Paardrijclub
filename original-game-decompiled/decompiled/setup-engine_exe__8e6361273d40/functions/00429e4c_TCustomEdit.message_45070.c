
/* ==== TCustomEdit.message_45070 @ 00429e4c ==== 
 * signature: undefined __register TCustomEdit.message_45070(int * param_1)
 * body: 00429e4c-00429e70
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomEdit.message_45070
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomEdit.message_45070 */

void TCustomEdit_message_45070(int *param_1)

{
  TWinControl_message_45070(param_1);
  if (((*(byte *)((int)param_1 + 0x35) & 2) != 0) &&
     (((*(byte *)(param_1 + 7) & 0x10) == 0 || ((*(byte *)(param_1 + 7) & 1) == 0)))) {
    FUN_00429ccc(param_1);
  }
  return;
}


