
/* ==== TStrings.virtual_24 @ 0040c8ac ==== 
 * signature: undefined __register TStrings.virtual_24(int * param_1, int * param_2)
 * body: 0040c8ac-0040c900
 * note: Independently verified entry; input bytes unchanged. Evidence: TStrings.virtual_24,TStringList.virtual_24,TMemoStrings.virtual_24,TComboBoxStrings.virtual_24,TListBoxStrings.virtual_24,TPageAccess.virtual_24
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TStrings.virtual_24,TStringList.virtual_24,TMemoStrings.virtual_24,TComboBoxStrings.virtual_24,TListBoxStrings.virtual_24,TPageAccess.virtual_24
    */

void TStrings_virtual_24(int *param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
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
  pcVar1 = (char *)(**(code **)(*param_1 + 0x44))();
  FUN_004035b0(&local_8,pcVar1);
  iVar2 = FUN_004035f8(local_8);
  FUN_0040d17c(param_2,local_8,iVar2);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040c908;
  pcStack_1c = (code *)0x40c900;
  FUN_00403484(&local_8);
  return;
}


