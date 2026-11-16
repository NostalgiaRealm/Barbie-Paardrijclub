
/* ==== TStrings.virtual_17 @ 0040c40c ==== 
 * signature: undefined __register TStrings.virtual_17(int * param_1)
 * body: 0040c40c-0040c452
 * note: Independently verified entry; input bytes unchanged. Evidence: TStrings.virtual_17,TStringList.virtual_17,TMemoStrings.virtual_17,TComboBoxStrings.virtual_17,TListBoxStrings.virtual_17,TPageAccess.virtual_17
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TStrings.virtual_17,TStringList.virtual_17,TMemoStrings.virtual_17,TComboBoxStrings.virtual_17,TListBoxStrings.virtual_17,TPageAccess.virtual_17
    */

void TStrings_virtual_17(int *param_1)

{
  char *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0x18))(param_1,&local_8);
  pcVar1 = FUN_004037bc(local_8);
  FUN_00407bc4(pcVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040c45a;
  pcStack_1c = (code *)0x40c452;
  FUN_00403484((int *)&local_8);
  return;
}


