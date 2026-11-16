
/* ==== TComboBox.set_ItemHeight @ 0042a97c ==== 
 * signature: undefined __register TComboBox.set_ItemHeight(int param_1, int param_2)
 * body: 0042a97c-0042a986
 * note: Independently verified entry; input bytes unchanged. Evidence: TComboBox.set_ItemHeight
 */

/* Independently verified entry; input bytes unchanged. Evidence: TComboBox.set_ItemHeight */

void TComboBox_set_ItemHeight(int param_1,int param_2)

{
  if (0 < param_2) {
    *(int *)(param_1 + 0x108) = param_2;
  }
  return;
}


