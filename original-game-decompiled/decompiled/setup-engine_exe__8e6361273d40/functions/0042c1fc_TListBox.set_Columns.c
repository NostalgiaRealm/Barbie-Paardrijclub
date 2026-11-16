
/* ==== TListBox.set_Columns @ 0042c1fc ==== 
 * signature: undefined __register TListBox.set_Columns(int * param_1, int param_2)
 * body: 0042c1fc-0042c23c
 * note: Independently verified entry; input bytes unchanged. Evidence: TListBox.set_Columns,TNewCheckListBox.set_Columns,TNewDirectoryListBox.set_Columns
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TListBox.set_Columns,TNewCheckListBox.set_Columns,TNewDirectoryListBox.set_Columns */

void TListBox_set_Columns(int *param_1,int param_2)

{
  bool bVar1;
  
  if (param_2 != param_1[0x42]) {
    if ((param_1[0x42] == 0) || (param_2 == 0)) {
      param_1[0x42] = param_2;
      FUN_00416bc8(param_1);
    }
    else {
      param_1[0x42] = param_2;
      bVar1 = FUN_0041884c((int)param_1);
      if (bVar1) {
        FUN_0042c1c4(param_1);
      }
    }
  }
  return;
}


