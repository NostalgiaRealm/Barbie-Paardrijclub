
/* ==== TComboBox.get_ItemHeight @ 0042a958 ==== 
 * signature: int __register TComboBox.get_ItemHeight(int * param_1)
 * body: 0042a958-0042a97b
 * note: Independently verified entry; input bytes unchanged. Evidence: TComboBox.get_ItemHeight
 */

/* Independently verified entry; input bytes unchanged. Evidence: TComboBox.get_ItemHeight */

int TComboBox_get_ItemHeight(int *param_1)

{
  int iVar1;
  
  if ((byte)(*(char *)((int)param_1 + 0x105) - 3U) < 2) {
    return param_1[0x42];
  }
  iVar1 = FUN_00415714(param_1,0x154,0,0);
  return iVar1;
}


