
/* ==== TRadioButton.message_48401 @ 0042be80 ==== 
 * signature: undefined __register TRadioButton.message_48401(int * param_1, int param_2, undefined4 param_3)
 * body: 0042be80-0042bea6
 * note: Independently verified entry; input bytes unchanged. Evidence: TRadioButton.message_48401
 */

/* Independently verified entry; input bytes unchanged. Evidence: TRadioButton.message_48401 */

void TRadioButton_message_48401(int *param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  
  if (*(short *)(param_2 + 6) == 0) {
    TRadioButton_set_Checked(param_1,'\x01');
    return;
  }
  sVar1 = *(short *)(param_2 + 6) + -5;
  if (sVar1 == 0) {
    FUN_00402c84(param_1,CONCAT22((short)((uint)param_2 >> 0x10),sVar1),param_3);
  }
  return;
}


