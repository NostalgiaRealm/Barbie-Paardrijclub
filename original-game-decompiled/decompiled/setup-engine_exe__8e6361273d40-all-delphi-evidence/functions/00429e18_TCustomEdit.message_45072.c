
/* ==== TCustomEdit.message_45072 @ 00429e18 ==== 
 * signature: undefined __register TCustomEdit.message_45072(int * param_1, undefined4 param_2)
 * body: 00429e18-00429e49
 * note: Name source: TCustomEdit.message_45072
 */

/* Name source: TCustomEdit.message_45072 */

void TCustomEdit_message_45072(int *param_1,undefined4 param_2)

{
  if ((DAT_0047e5c0 != '\0') && ((char)param_1[0x40] == '\x01')) {
    FUN_00429c88(param_1);
    FUN_00416bc8(param_1);
  }
  TWinControl_message_45072((int)param_1,param_2);
  return;
}


