
/* ==== TStrings.virtual_22 @ 0040c730 ==== 
 * signature: undefined __register TStrings.virtual_22(int * param_1, int param_2, int param_3)
 * body: 0040c730-0040c79b
 * note: Independently verified entry; input bytes unchanged. Evidence: TStrings.virtual_22,TStringList.virtual_22,TMemoStrings.virtual_22,TComboBoxStrings.virtual_22,TListBoxStrings.virtual_22
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TStrings.virtual_22,TStringList.virtual_22,TMemoStrings.virtual_22,TComboBoxStrings.virtual_22,TListBoxStrings.virtual_22
    */

void TStrings_virtual_22(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_3;
  if (param_2 != param_3) {
    (**(code **)(*param_1 + 0xc))(param_1,param_2,&local_c);
    uVar1 = (**(code **)(*param_1 + 0x14))(param_1,param_2);
    (**(code **)(*param_1 + 0x3c))(param_1,param_2);
    FUN_0040c600(param_1,local_8,local_c,uVar1);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040c7a3;
  pcStack_20 = (code *)0x40c79b;
  FUN_00403484(&local_c);
  return;
}


