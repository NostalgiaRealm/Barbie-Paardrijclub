
/* ==== TCustomComboBox.message_513 @ 0042b4e4 ==== 
 * signature: undefined __register TCustomComboBox.message_513(int * param_1, int param_2)
 * body: 0042b4e4-0042b54e
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.message_513
 */

/* Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.message_513 */

void TCustomComboBox_message_513(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  if (((char)param_1[0xf] == '\x01') && (*(char *)((int)param_1 + 0x105) == '\x02')) {
    iVar2 = GetSystemMetrics(0x15);
    if ((int)*(short *)(param_2 + 8) < param_1[0xb] - iVar2) {
      (**(code **)(*param_1 + 0x78))();
      FUN_00415530(param_1,'\0');
      return;
    }
  }
  TControl_message_513(param_1,param_2);
  bVar1 = FUN_00415160(param_1);
  if (bVar1) {
    iVar2 = FUN_0041fa6c(param_1);
    if (param_1 != *(int **)(iVar2 + 0x108)) {
      FUN_00415170(param_1,'\0');
    }
  }
  return;
}


