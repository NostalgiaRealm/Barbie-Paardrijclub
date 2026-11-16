
/* ==== TStrings.virtual_18 @ 0040c54c ==== 
 * signature: undefined __register TStrings.virtual_18(int * param_1, undefined * param_2)
 * body: 0040c54c-0040c5b8
 * note: Independently verified entry; input bytes unchanged. Evidence: TStrings.virtual_18,TMemoStrings.virtual_18,TComboBoxStrings.virtual_18,TListBoxStrings.virtual_18,TPageAccess.virtual_18
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TStrings.virtual_18,TMemoStrings.virtual_18,TComboBoxStrings.virtual_18,TListBoxStrings.virtual_18,TPageAccess.virtual_18
    */

void TStrings_virtual_18(int *param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *local_10;
  undefined *local_c;
  int *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(*param_1 + 0x10))();
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      (**(code **)(*local_8 + 0xc))(local_8,iVar3,&local_10);
      iVar2 = FUN_00406efc(local_10,local_c);
      if (iVar2 == 0) break;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040c5c0;
  pcStack_24 = (code *)0x40c5b8;
  FUN_00403484((int *)&local_10);
  return;
}


