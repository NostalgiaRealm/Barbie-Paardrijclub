
/* ==== TCustomComboBox.virtual_27 @ 0042ab2c ==== 
 * signature: undefined __register TCustomComboBox.virtual_27(int * param_1)
 * body: 0042ab2c-0042ab69
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.virtual_27,TComboBox.virtual_27,TNewDriveComboBox.virtual_27
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomComboBox.virtual_27,TComboBox.virtual_27,TNewDriveComboBox.virtual_27 */

void TCustomComboBox_virtual_27(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  iVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
  if (0 < iVar1) {
    piVar2 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
    param_1[0x4c] = (int)piVar2;
    (**(code **)(*piVar2 + 8))(piVar2,param_1[0x3f]);
  }
  TWinControl_virtual_27(param_1);
  return;
}


