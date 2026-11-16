
/* ==== TListBox.set_TabWidth @ 0042c328 ==== 
 * signature: undefined __register TListBox.set_TabWidth(int * param_1, int param_2)
 * body: 0042c328-0042c341
 * note: Independently verified entry; input bytes unchanged. Evidence: TListBox.set_TabWidth,TNewCheckListBox.set_TabWidth
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TListBox.set_TabWidth,TNewCheckListBox.set_TabWidth */

void TListBox_set_TabWidth(int *param_1,int param_2)

{
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (param_2 != param_1[0x46]) {
    param_1[0x46] = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


