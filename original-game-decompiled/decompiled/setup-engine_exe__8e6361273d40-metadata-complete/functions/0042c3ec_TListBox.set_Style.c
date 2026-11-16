
/* ==== TListBox.set_Style @ 0042c3ec ==== 
 * signature: undefined __register TListBox.set_Style(int * param_1, char param_2)
 * body: 0042c3ec-0042c3ff
 * note: Name source: TListBox.set_Style,TNewCheckListBox.set_Style
 */

/* Name source: TListBox.set_Style,TNewCheckListBox.set_Style */

void TListBox_set_Style(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x44]) {
    *(char *)(param_1 + 0x44) = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


