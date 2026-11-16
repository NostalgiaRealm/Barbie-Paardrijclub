
/* ==== TNewDirectoryListBox.set_DirLabel @ 0044e8e0 ==== 
 * signature: undefined __register TNewDirectoryListBox.set_DirLabel(int param_1, int param_2, undefined4 param_3)
 * body: 0044e8e0-0044e8fe
 * note: Name source: TNewDirectoryListBox.set_DirLabel
 */

/* Name source: TNewDirectoryListBox.set_DirLabel */

void TNewDirectoryListBox_set_DirLabel(int param_1,int param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0x13c) = param_2;
  if (param_2 != 0) {
    FUN_004107ac(param_2,param_1,param_3);
  }
  FUN_0044f790(param_1);
  return;
}


