
/* ==== TCustomPanel.message_45072 @ 00430090 ==== 
 * signature: undefined __register TCustomPanel.message_45072(int * param_1, undefined4 param_2)
 * body: 00430090-004300ba
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomPanel.message_45072
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomPanel.message_45072 */

void TCustomPanel_message_45072(int *param_1,undefined4 param_2)

{
  if ((DAT_0047e5c0 != '\0') && ((char)param_1[0x43] == '\x01')) {
    FUN_00416bc8(param_1);
  }
  TWinControl_message_45072((int)param_1,param_2);
  return;
}


