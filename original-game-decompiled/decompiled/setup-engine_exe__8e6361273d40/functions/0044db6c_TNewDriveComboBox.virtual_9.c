
/* ==== TNewDriveComboBox.virtual_9 @ 0044db6c ==== 
 * signature: undefined __register TNewDriveComboBox.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 0044db6c-0044dbf0
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.virtual_9 */

void TNewDriveComboBox_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined1 *local_8;
  
  local_8 = (undefined1 *)0x0;
  if ((char)param_2 != '\0') {
    pcStack_28 = (code *)0x44db80;
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  TCustomComboBox_virtual_9(param_1,0,param_3);
  *(undefined1 *)(param_1 + 0x55) = 1;
  (**(code **)(*param_1 + 0x88))(param_1,3);
  FUN_004078f8((int *)&local_8);
  uVar1 = FUN_0044d484(local_8);
  *(undefined1 *)(param_1 + 0x58) = uVar1;
  FUN_0044e19c((int)param_1);
  FUN_004248a4(DAT_0047e624,extraout_EDX,extraout_ECX_00,FUN_0044dc48,param_1);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0044dbf8;
  pcStack_2c = (code *)0x44dbf0;
  FUN_00403484((int *)&local_8);
  return;
}


