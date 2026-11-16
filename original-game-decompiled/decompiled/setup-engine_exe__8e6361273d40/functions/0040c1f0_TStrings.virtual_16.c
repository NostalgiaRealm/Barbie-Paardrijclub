
/* ==== TStrings.virtual_16 @ 0040c1f0 ==== 
 * signature: undefined __register TStrings.virtual_16(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040c1f0-0040c290
 * note: Independently verified entry; input bytes unchanged. Evidence: TStrings.virtual_16,TMemoStrings.virtual_16,TComboBoxStrings.virtual_16,TListBoxStrings.virtual_16,TPageAccess.virtual_16
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TStrings.virtual_16,TMemoStrings.virtual_16,TComboBoxStrings.virtual_16,TListBoxStrings.virtual_16,TPageAccess.virtual_16
    */

void TStrings_virtual_16(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = 0;
  local_10 = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_8 = param_3;
  (**(code **)(*param_1 + 0xc))(param_1,param_2,&local_10);
  local_c = (**(code **)(*param_1 + 0x14))(param_1,param_2);
  (**(code **)(*param_1 + 0xc))(param_1,local_8,&local_14);
  (**(code **)(*param_1 + 0x1c))(param_1,param_2,local_14);
  uVar1 = (**(code **)(*param_1 + 0x14))(param_1,local_8);
  (**(code **)(*param_1 + 0x20))(param_1,param_2,uVar1);
  (**(code **)(*param_1 + 0x1c))(param_1,local_8,local_10);
  (**(code **)(*param_1 + 0x20))(param_1,local_8,local_c);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040c298;
  pcStack_28 = (code *)0x40c290;
  FUN_004034a4(&local_14,2);
  return;
}


