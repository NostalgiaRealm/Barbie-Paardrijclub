
/* ==== TStrings.virtual_2 @ 0040c00c ==== 
 * signature: undefined __register TStrings.virtual_2(int * param_1, int * param_2)
 * body: 0040c00c-0040c063;0040c06b-0040c078
 * note: Independently verified entry; input bytes unchanged. Evidence: TStrings.virtual_2,TStringList.virtual_2,TMemoStrings.virtual_2,TComboBoxStrings.virtual_2,TListBoxStrings.virtual_2,TPageAccess.virtual_2
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TStrings.virtual_2,TStringList.virtual_2,TMemoStrings.virtual_2,TComboBoxStrings.virtual_2,TListBoxStrings.virtual_2,TPageAccess.virtual_2
    */

void TStrings_virtual_2(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x40c022;
  uVar1 = FUN_00402c24(param_2,0x40ab40);
  if ((char)uVar1 != '\0') {
    puStack_10 = (undefined1 *)0x40c02e;
    FUN_0040c07c(param_1);
    pcStack_14 = thunk_FUN_004030e8;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x38))();
    (**(code **)(*param_1 + 0x34))(param_1,param_2);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x40c075;
    pcStack_14 = (code *)0x40c063;
    FUN_0040c134(param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x40c075;
  TPersistent_virtual_2(param_1,param_2);
  return;
}


