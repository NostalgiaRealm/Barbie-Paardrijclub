
/* ==== TStrings.virtual_6 @ 0040c464 ==== 
 * signature: undefined __register TStrings.virtual_6(int * param_1, int * param_2)
 * body: 0040c464-0040c53a
 * note: Independently verified entry; input bytes unchanged. Evidence: TStrings.virtual_6,TStringList.virtual_6,TComboBoxStrings.virtual_6,TListBoxStrings.virtual_6,TPageAccess.virtual_6
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TStrings.virtual_6,TStringList.virtual_6,TComboBoxStrings.virtual_6,TListBoxStrings.virtual_6,TPageAccess.virtual_6
    */

void TStrings_virtual_6(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_1c = 0;
  local_18 = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(*param_1 + 0x10))();
  uVar3 = 0;
  local_14 = iVar1;
  if (-1 < iVar1 + -1) {
    local_10 = 0;
    do {
      (**(code **)(*local_8 + 0xc))(local_8,local_10,&local_1c);
      iVar2 = FUN_004035f8(local_1c);
      uVar3 = uVar3 + iVar2 + 2;
      local_10 = local_10 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_00403564(local_c,(undefined4 *)0x0,uVar3);
  puVar4 = (undefined4 *)*local_c;
  if (-1 < local_14 + -1) {
    local_10 = 0;
    iVar1 = local_14;
    do {
      (**(code **)(*local_8 + 0xc))(local_8,local_10,&local_18);
      uVar3 = FUN_004035f8((int)local_18);
      if (uVar3 != 0) {
        FUN_00402780(local_18,puVar4,uVar3);
        puVar4 = (undefined4 *)((int)puVar4 + uVar3);
      }
      *(undefined1 *)puVar4 = 0xd;
      *(undefined1 *)((int)puVar4 + 1) = 10;
      puVar4 = (undefined4 *)((int)puVar4 + 2);
      local_10 = local_10 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0040c542;
  pcStack_30 = (code *)0x40c53a;
  FUN_004034a4(&local_1c,2);
  return;
}


