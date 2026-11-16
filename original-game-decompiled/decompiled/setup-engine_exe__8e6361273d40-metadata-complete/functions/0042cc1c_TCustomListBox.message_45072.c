
/* ==== TCustomListBox.message_45072 @ 0042cc1c ==== 
 * signature: undefined __register TCustomListBox.message_45072(int * param_1, undefined4 param_2)
 * body: 0042cc1c-0042cc46
 * note: Name source: TCustomListBox.message_45072
 */

/* Name source: TCustomListBox.message_45072 */

void TCustomListBox_message_45072(int *param_1,undefined4 param_2)

{
  if ((DAT_0047e5c0 != '\0') && ((char)param_1[0x40] == '\x01')) {
    FUN_00416bc8(param_1);
  }
  TWinControl_message_45072((int)param_1,param_2);
  return;
}


