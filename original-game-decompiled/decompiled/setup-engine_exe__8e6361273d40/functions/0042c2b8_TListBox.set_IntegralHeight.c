
/* ==== TListBox.set_IntegralHeight @ 0042c2b8 ==== 
 * signature: undefined __register TListBox.set_IntegralHeight(int * param_1, char param_2)
 * body: 0042c2b8-0042c2cb
 * note: Independently verified entry; input bytes unchanged. Evidence: TListBox.set_IntegralHeight,TNewCheckListBox.set_IntegralHeight,TNewDirectoryListBox.set_IntegralHeight
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TListBox.set_IntegralHeight,TNewCheckListBox.set_IntegralHeight,TNewDirectoryListBox.set_IntegralHeight
    */

void TListBox_set_IntegralHeight(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x111)) {
    *(char *)((int)param_1 + 0x111) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


