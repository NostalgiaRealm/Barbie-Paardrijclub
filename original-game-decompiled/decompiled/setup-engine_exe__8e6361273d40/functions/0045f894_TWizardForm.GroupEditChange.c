
/* ==== TWizardForm.GroupEditChange @ 0045f894 ==== 
 * signature: undefined __register TWizardForm.GroupEditChange(int param_1)
 * body: 0045f894-0045f979;0045f981-0045f99e
 * note: Independently verified entry; input bytes unchanged. Evidence: TWizardForm.GroupEditChange
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWizardForm.GroupEditChange */

void TWizardForm_GroupEditChange(int param_1)

{
  int iVar1;
  int iVar2;
  WPARAM WVar3;
  WPARAM WVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined *local_18;
  int *local_14;
  int local_10;
  int local_c;
  undefined *local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_18 = (undefined *)0x0;
  local_8 = (undefined *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_34 = (undefined1 *)0x45f8c3;
  TForm_get_Caption(*(int **)(param_1 + 0x1d0),(int *)&local_8);
  local_14 = *(int **)(param_1 + 0x1d8);
  puStack_34 = (undefined1 *)0x45f8da;
  iVar1 = (**(code **)(*(int *)local_14[0x3f] + 0x10))();
  if (-1 < iVar1 + -1) {
    WVar4 = 0;
    do {
      puStack_34 = (undefined1 *)0x45f8f7;
      (**(code **)(*(int *)local_14[0x3f] + 0xc))((int *)local_14[0x3f],WVar4,&local_18);
      puStack_34 = (undefined1 *)0x45f902;
      iVar2 = FUN_004255fc(local_8,local_18);
      if (iVar2 == 0) goto LAB_0045f90d;
      WVar4 = WVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  WVar4 = 0xffffffff;
LAB_0045f90d:
  puStack_34 = (undefined1 *)0x45f915;
  WVar3 = FUN_0042c240(local_14);
  if (WVar4 != WVar3) {
    local_10 = local_14[0x26];
    local_c = local_14[0x27];
    local_14[0x26] = 0;
    local_14[0x27] = 0;
    pcStack_38 = thunk_FUN_004030e8;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puStack_34 = &stack0xfffffffc;
    FUN_0042c278(local_14,WVar4);
    *in_FS_OFFSET = uStack_3c;
    local_14[0x26] = local_10;
    local_14[0x27] = local_c;
    return;
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0045f9a6;
  pcStack_2c = (code *)0x45f996;
  FUN_00403484((int *)&local_18);
  pcStack_2c = (code *)0x45f99e;
  FUN_00403484((int *)&local_8);
  return;
}


