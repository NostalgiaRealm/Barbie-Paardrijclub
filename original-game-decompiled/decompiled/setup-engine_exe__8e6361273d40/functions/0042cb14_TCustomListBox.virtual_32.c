
/* ==== TCustomListBox.virtual_32 @ 0042cb14 ==== 
 * signature: undefined __register TCustomListBox.virtual_32(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042cb14-0042cb33
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomListBox.virtual_32,TListBox.virtual_32,TNewDirectoryListBox.virtual_32
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomListBox.virtual_32,TListBox.virtual_32,TNewDirectoryListBox.virtual_32 */

void TCustomListBox_virtual_32(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(short *)(param_1 + 0x132) != 0) {
    (**(code **)(param_1 + 0x130))(*(undefined4 *)(param_1 + 0x134),param_1,param_2,param_3);
  }
  return;
}


