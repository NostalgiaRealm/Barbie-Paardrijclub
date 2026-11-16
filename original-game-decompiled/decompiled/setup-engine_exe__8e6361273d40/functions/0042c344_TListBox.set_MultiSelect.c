
/* ==== TListBox.set_MultiSelect @ 0042c344 ==== 
 * signature: undefined __register TListBox.set_MultiSelect(int * param_1, char param_2)
 * body: 0042c344-0042c357
 * note: Independently verified entry; input bytes unchanged. Evidence: TListBox.set_MultiSelect
 */

/* Independently verified entry; input bytes unchanged. Evidence: TListBox.set_MultiSelect */

void TListBox_set_MultiSelect(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x112)) {
    *(char *)((int)param_1 + 0x112) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


