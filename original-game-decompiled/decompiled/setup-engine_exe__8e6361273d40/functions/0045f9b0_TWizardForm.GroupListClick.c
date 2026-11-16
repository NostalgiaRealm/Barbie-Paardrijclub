
/* ==== TWizardForm.GroupListClick @ 0045f9b0 ==== 
 * signature: undefined __register TWizardForm.GroupListClick(int param_1)
 * body: 0045f9b0-0045fa66;0045fa6e-0045fa83
 * note: Independently verified entry; input bytes unchanged. Evidence: TWizardForm.GroupListClick
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWizardForm.GroupListClick */

void TWizardForm_GroupListClick(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  uint *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = (uint *)0x0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  piVar1 = *(int **)(param_1 + 0x1d8);
  puStack_30 = (undefined1 *)0x45f9df;
  local_8 = param_1;
  iVar3 = FUN_0042c240(piVar1);
  if (iVar3 != -1) {
    piVar2 = *(int **)(local_8 + 0x1d0);
    local_10 = piVar2[0x43];
    local_c = piVar2[0x44];
    piVar2[0x43] = 0;
    piVar2[0x44] = 0;
    pcStack_34 = thunk_FUN_004030e8;
    uStack_38 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_38;
    puStack_30 = &stack0xfffffffc;
    uVar4 = FUN_0042c240(piVar1);
    (**(code **)(*(int *)piVar1[0x3f] + 0xc))((int *)piVar1[0x3f],uVar4,&local_14);
    TForm_set_Caption(piVar2,local_14);
    *in_FS_OFFSET = uStack_38;
    iVar3 = *(int *)(local_8 + 0x1d0);
    *(int *)(iVar3 + 0x10c) = local_10;
    *(int *)(iVar3 + 0x110) = local_c;
    return;
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0045fa8b;
  pcStack_28 = (code *)0x45fa83;
  FUN_00403484((int *)&local_14);
  return;
}


