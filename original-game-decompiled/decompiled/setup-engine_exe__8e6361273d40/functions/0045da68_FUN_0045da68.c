
/* ==== FUN_0045da68 @ 0045da68 ==== 
 * signature: undefined __register FUN_0045da68(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0045da68-0045db37
 */

void FUN_0045da68(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  TLabel_set_Visible((int *)param_1[0xa0],0,param_3);
  TLabel_set_Visible((int *)param_1[0xa1],0,extraout_ECX);
  uVar1 = (**(code **)(*param_1 + 0x50))();
  uVar1 = FUN_00468678(uVar1,extraout_EDX,extraout_ECX_00);
  if ((char)uVar1 != '\0') {
    FUN_0045b490(CONCAT31((int3)((uint)uVar1 >> 8),0x6e),(int *)&local_8);
    FUN_00403600((int *)&local_8,(undefined4 *)(DelphiKnownData_0045db47 + 9));
    FUN_00403600((int *)&local_8,(undefined4 *)(DelphiKnownData_0045db47 + 9));
    FUN_00403600((int *)&local_8,(undefined4 *)(DelphiKnownData_0045db47 + 9));
    FUN_00403600((int *)&local_8,DAT_0047ebb8);
    TForm_set_Caption((int *)param_1[0xa1],local_8);
    FUN_0045b5c8(param_1,(int *)param_1[0xa1]);
    TLabel_set_Visible((int *)param_1[0xa0],CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                       extraout_ECX_01);
    TLabel_set_Visible((int *)param_1[0xa1],CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                       extraout_ECX_02);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0045db3f;
  pcStack_1c = (code *)0x45db37;
  FUN_00403484((int *)&local_8);
  return;
}


