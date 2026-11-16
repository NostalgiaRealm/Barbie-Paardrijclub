
/* ==== TNewCheckListBox.set_Flat @ 0044bc78 ==== 
 * signature: undefined __register TNewCheckListBox.set_Flat(int * param_1, char param_2)
 * body: 0044bc78-0044bc8b
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.set_Flat
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.set_Flat */

void TNewCheckListBox_set_Flat(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x14d)) {
    *(char *)((int)param_1 + 0x14d) = param_2;
    (**(code **)(*param_1 + 0x44))();
  }
  return;
}


