
/* ==== TCustomComboBox.message_135 @ 0042abf8 ==== 
 * signature: undefined __register TCustomComboBox.message_135(int * param_1, int param_2)
 * body: 0042abf8-0042ac18
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.message_135
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.message_135 */

void TCustomComboBox_message_135(int *param_1,int param_2)

{
  bool bVar1;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  bVar1 = FUN_0042a844(param_1);
  if (bVar1) {
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 4;
  }
  return;
}


