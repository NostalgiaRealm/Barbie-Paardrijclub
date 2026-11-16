
/* ==== TStrings.virtual_20 @ 0040c630 ==== 
 * signature: undefined __register TStrings.virtual_20(int * param_1, undefined * param_2)
 * body: 0040c630-0040c677
 * note: Independently verified entry; input bytes unchanged. Evidence: TStrings.virtual_20,TStringList.virtual_20,TMemoStrings.virtual_20,TComboBoxStrings.virtual_20,TListBoxStrings.virtual_20,TPageAccess.virtual_20
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TStrings.virtual_20,TStringList.virtual_20,TMemoStrings.virtual_20,TComboBoxStrings.virtual_20,TListBoxStrings.virtual_20,TPageAccess.virtual_20
    */

void TStrings_virtual_20(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x40c647;
  piVar1 = (int *)FUN_0040d314(0x40addc,CONCAT31((int3)((uint)param_2 >> 8),1),param_2,0);
  pcStackY_14 = thunk_FUN_004030e8;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(*param_1 + 0x54))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x40c677;
  TObject_Free(piVar1);
  return;
}


