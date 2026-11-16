
/* ==== TNewCheckListBox.set_Offset @ 0044bd2c ==== 
 * signature: undefined __register TNewCheckListBox.set_Offset(int * param_1, int param_2)
 * body: 0044bd2c-0044bd3f
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.set_Offset
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.set_Offset */

void TNewCheckListBox_set_Offset(int *param_1,int param_2)

{
  if (param_2 != param_1[0x56]) {
    param_1[0x56] = param_2;
    (**(code **)(*param_1 + 0x44))();
  }
  return;
}


