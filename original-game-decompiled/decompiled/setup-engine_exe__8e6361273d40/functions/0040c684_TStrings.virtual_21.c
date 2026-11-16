
/* ==== TStrings.virtual_21 @ 0040c684 ==== 
 * signature: undefined __register TStrings.virtual_21(int * param_1, int * param_2)
 * body: 0040c684-0040c704
 * note: Independently verified entry; input bytes unchanged. Evidence: TStrings.virtual_21,TStringList.virtual_21,TMemoStrings.virtual_21,TComboBoxStrings.virtual_21,TListBoxStrings.virtual_21,TPageAccess.virtual_21
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TStrings.virtual_21,TStringList.virtual_21,TMemoStrings.virtual_21,TComboBoxStrings.virtual_21,TListBoxStrings.virtual_21,TPageAccess.virtual_21
    */

void TStrings_virtual_21(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_c;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_28 = (code *)0x40c6ad;
  local_8 = param_1;
  FUN_0040c07c(param_1);
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  iVar1 = FUN_0040d110(param_2);
  iVar2 = FUN_0040d0f4(param_2);
  FUN_00403564(&local_c,(undefined4 *)0x0,iVar1 - iVar2);
  (**(code **)*param_2)(param_2,local_c,iVar1 - iVar2);
  (**(code **)(*local_8 + 0x24))(local_8,local_c);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0040c70c;
  pcStack_2c = (code *)0x40c704;
  FUN_0040c134(local_8);
  return;
}


