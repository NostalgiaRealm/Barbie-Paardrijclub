
/* ==== TListBox.set_ExtendedSelect @ 0042c2a4 ==== 
 * signature: undefined __register TListBox.set_ExtendedSelect(int * param_1, char param_2)
 * body: 0042c2a4-0042c2b7
 * note: Name source: TListBox.set_ExtendedSelect,TNewCheckListBox.set_ExtendedSelect
 */

/* Name source: TListBox.set_ExtendedSelect,TNewCheckListBox.set_ExtendedSelect */

void TListBox_set_ExtendedSelect(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x45]) {
    *(char *)(param_1 + 0x45) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


