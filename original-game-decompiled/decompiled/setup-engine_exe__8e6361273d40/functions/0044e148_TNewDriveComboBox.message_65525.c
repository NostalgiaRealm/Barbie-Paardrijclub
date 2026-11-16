
/* ==== TNewDriveComboBox.message_65525 @ 0044e148 ==== 
 * signature: undefined __register TNewDriveComboBox.message_65525(int * param_1)
 * body: 0044e148-0044e17e
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.message_65525
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.message_65525 */

void TNewDriveComboBox_message_65525(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  TControl_message_65525((int)param_1);
  iVar2 = FUN_0042a88c(param_1);
  if (-1 < iVar2) {
    uVar3 = FUN_0042a88c(param_1);
    cVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x14))((int *)param_1[0x3f],uVar3);
    FUN_0044dd9c(param_1,cVar1 + 0x41);
  }
  return;
}


