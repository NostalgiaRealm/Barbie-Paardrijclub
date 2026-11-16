
/* ==== TCustomPanel.message_5 @ 00430100 ==== 
 * signature: undefined __register TCustomPanel.message_5(int * param_1, undefined4 param_2)
 * body: 00430100-0043011e
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomPanel.message_5
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomPanel.message_5 */

void TCustomPanel_message_5(int *param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  TWinControl_message_5(param_1,param_2);
  if ((*(byte *)(param_1 + 7) & 1) == 0) {
    FUN_00402c84(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


