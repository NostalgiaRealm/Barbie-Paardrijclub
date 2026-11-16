
/* ==== TCustomComboBox.virtual_9 @ 0042a6cc ==== 
 * signature: int * __register TCustomComboBox.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 0042a6cc-0042a7b1
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomComboBox.virtual_9,TComboBox.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomComboBox.virtual_9,TComboBox.virtual_9 */

int * TCustomComboBox_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if ((char)param_2 != '\0') {
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TWinControl_virtual_9((int)param_1,0,param_3);
  if (DAT_0047e5c0 == '\0') {
    *(undefined2 *)(param_1 + 0xd) = 0x2b2;
  }
  else {
    *(undefined2 *)(param_1 + 0xd) = 0x2a2;
  }
  TControl_set_Width(param_1,0x91);
  TControl_set_Height(param_1,0x19);
  TCustomEdit_set_TabStop(param_1,'\x01');
  TLabel_set_ParentColor(param_1,'\0');
  iVar1 = FUN_00402bb4(0x4290f0,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
  param_1[0x3f] = iVar1;
  *(int **)(iVar1 + 8) = param_1;
  iVar1 = FUN_0041ac6c(0x412ffc,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),extraout_ECX_01);
  param_1[0x40] = iVar1;
  param_1[0x42] = 0x10;
  *(undefined1 *)((int)param_1 + 0x105) = 0;
  puVar2 = FUN_0041f794();
  param_1[0x47] = (int)puVar2;
  puVar2 = FUN_0041f794();
  param_1[0x48] = (int)puVar2;
  param_1[0x44] = 8;
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


