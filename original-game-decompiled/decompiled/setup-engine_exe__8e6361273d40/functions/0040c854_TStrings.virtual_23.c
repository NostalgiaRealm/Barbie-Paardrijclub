
/* ==== TStrings.virtual_23 @ 0040c854 ==== 
 * signature: undefined __register TStrings.virtual_23(int * param_1, undefined * param_2)
 * body: 0040c854-0040c89e
 * note: Independently verified entry; input bytes unchanged. Evidence: TStrings.virtual_23,TStringList.virtual_23,TMemoStrings.virtual_23,TComboBoxStrings.virtual_23,TListBoxStrings.virtual_23,TPageAccess.virtual_23
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TStrings.virtual_23,TStringList.virtual_23,TMemoStrings.virtual_23,TComboBoxStrings.virtual_23,TListBoxStrings.virtual_23,TPageAccess.virtual_23
    */

void TStrings_virtual_23(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x40c86e;
  piVar1 = (int *)FUN_0040d314(0x40addc,CONCAT31((int3)((uint)param_2 >> 8),1),param_2,0xffff);
  pcStackY_14 = thunk_FUN_004030e8;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(*param_1 + 0x60))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x40c89e;
  TObject_Free(piVar1);
  return;
}


