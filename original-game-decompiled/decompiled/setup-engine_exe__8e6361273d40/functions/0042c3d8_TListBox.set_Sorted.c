
/* ==== TListBox.set_Sorted @ 0042c3d8 ==== 
 * signature: undefined __register TListBox.set_Sorted(int * param_1, char param_2)
 * body: 0042c3d8-0042c3eb
 * note: Independently verified entry; input bytes unchanged. Evidence: TListBox.set_Sorted,TNewCheckListBox.set_Sorted
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TListBox.set_Sorted,TNewCheckListBox.set_Sorted */

void TListBox_set_Sorted(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x113)) {
    *(char *)((int)param_1 + 0x113) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


