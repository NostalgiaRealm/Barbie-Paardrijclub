
/* ==== TListBox.set_BorderStyle @ 0042c41c ==== 
 * signature: undefined __register TListBox.set_BorderStyle(int * param_1, char param_2)
 * body: 0042c41c-0042c42f
 * note: Independently verified entry; input bytes unchanged. Evidence: TListBox.set_BorderStyle,TNewCheckListBox.set_BorderStyle
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TListBox.set_BorderStyle,TNewCheckListBox.set_BorderStyle */

void TListBox_set_BorderStyle(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x40]) {
    *(char *)(param_1 + 0x40) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


