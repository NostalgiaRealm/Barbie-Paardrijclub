
/* ==== TStrings.virtual_25 @ 0040ca38 ==== 
 * signature: undefined __register TStrings.virtual_25(int * param_1, char * param_2)
 * body: 0040ca38-0040ca7b
 * note: Independently verified entry; input bytes unchanged. Evidence: TStrings.virtual_25,TStringList.virtual_25,TMemoStrings.virtual_25,TComboBoxStrings.virtual_25,TListBoxStrings.virtual_25,TPageAccess.virtual_25
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TStrings.virtual_25,TStringList.virtual_25,TMemoStrings.virtual_25,TComboBoxStrings.virtual_25,TListBoxStrings.virtual_25,TPageAccess.virtual_25
    */

void TStrings_virtual_25(int *param_1,char *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_004035b0(&local_8,param_2);
  (**(code **)(*param_1 + 0x24))(param_1,local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040ca83;
  pcStack_1c = (code *)0x40ca7b;
  FUN_00403484(&local_8);
  return;
}


