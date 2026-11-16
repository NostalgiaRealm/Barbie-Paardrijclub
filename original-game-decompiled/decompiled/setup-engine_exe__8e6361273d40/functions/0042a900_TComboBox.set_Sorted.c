
/* ==== TComboBox.set_Sorted @ 0042a900 ==== 
 * signature: undefined __register TComboBox.set_Sorted(int * param_1, char param_2)
 * body: 0042a900-0042a913
 * note: Independently verified entry; input bytes unchanged. Evidence: TComboBox.set_Sorted
 */

/* Independently verified entry; input bytes unchanged. Evidence: TComboBox.set_Sorted */

void TComboBox_set_Sorted(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x41]) {
    *(char *)(param_1 + 0x41) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


