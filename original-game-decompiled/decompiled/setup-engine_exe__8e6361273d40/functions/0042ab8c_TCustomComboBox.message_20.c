
/* ==== TCustomComboBox.message_20 @ 0042ab8c ==== 
 * signature: undefined __register TCustomComboBox.message_20(int * param_1, int param_2)
 * body: 0042ab8c-0042abd2
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.message_20
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.message_20 */

void TCustomComboBox_message_20(int *param_1,int param_2)

{
  HBRUSH hbr;
  RECT local_18;
  
  if (*(byte *)((int)param_1 + 0x105) < 2) {
    hbr = (HBRUSH)FUN_0041abb4(*(int *)(param_1[8] + 0xbc));
    (**(code **)(*param_1 + 0x2c))(param_1,&local_18);
    FillRect(*(HDC *)(param_2 + 4),&local_18,hbr);
    *(undefined4 *)(param_2 + 0xc) = 1;
  }
  return;
}


