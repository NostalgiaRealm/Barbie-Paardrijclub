
/* ==== FUN_00460b90 @ 00460b90 ==== 
 * signature: undefined __register FUN_00460b90(int param_1, undefined4 * param_2)
 * body: 00460b90-00460c03
 */

void FUN_00460b90(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  ushort uVar2;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uVar2 = 2;
  FUN_00403518((int *)&local_8,param_1);
  FUN_00403600((int *)&local_8,(undefined4 *)(DelphiKnownData_00460c14 + 8));
  FUN_00403600((int *)&local_8,param_2);
  iVar1 = FUN_0042cd18(local_8,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX >> 8),2),uVar2);
  if ((iVar1 != 4) && (iVar1 != 5)) {
    FUN_0040925c();
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00460c0b;
  pcStack_1c = (code *)0x460c03;
  FUN_00403484((int *)&local_8);
  return;
}


