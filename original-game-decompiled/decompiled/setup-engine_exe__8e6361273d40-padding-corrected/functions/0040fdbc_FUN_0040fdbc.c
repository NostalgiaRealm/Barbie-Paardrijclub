
/* ==== FUN_0040fdbc @ 0040fdbc ==== 
 * signature: undefined __register FUN_0040fdbc(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040fdbc-0040fe36
 */

void FUN_0040fdbc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_24 = (code *)param_4;
  pcStack_28 = (code *)0x40fddd;
  FUN_0040fc34();
  pcStack_24 = (code *)0x40fdef;
  FUN_00403518((int *)&local_8,*(int *)(*(int *)(param_4 + -4) + 0x28));
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  FUN_00403484((int *)(*(int *)(param_4 + -4) + 0x28));
  FUN_0040f5f0(*(int *)(param_4 + -4),param_1,extraout_ECX);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040fe3e;
  pcStack_28 = (code *)0x40fe36;
  FUN_004034d4((int *)(*(int *)(param_4 + -4) + 0x28),local_8);
  return;
}


