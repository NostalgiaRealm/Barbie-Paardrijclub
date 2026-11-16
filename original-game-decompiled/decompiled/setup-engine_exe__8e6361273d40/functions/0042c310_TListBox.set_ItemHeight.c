
/* ==== TListBox.set_ItemHeight @ 0042c310 ==== 
 * signature: undefined __register TListBox.set_ItemHeight(int * param_1, int param_2)
 * body: 0042c310-0042c327
 * note: Independently verified entry; input bytes unchanged. Evidence: TListBox.set_ItemHeight,TNewCheckListBox.set_ItemHeight
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TListBox.set_ItemHeight,TNewCheckListBox.set_ItemHeight */

void TListBox_set_ItemHeight(int *param_1,int param_2)

{
  if ((param_2 != param_1[0x43]) && (0 < param_2)) {
    param_1[0x43] = param_2;
    FUN_00416bc8(param_1);
  }
  return;
}


