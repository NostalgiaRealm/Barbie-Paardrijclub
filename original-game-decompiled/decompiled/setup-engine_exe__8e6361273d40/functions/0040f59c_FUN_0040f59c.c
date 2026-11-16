
/* ==== FUN_0040f59c @ 0040f59c ==== 
 * signature: undefined __register FUN_0040f59c(int param_1, undefined4 param_2)
 * body: 0040f59c-0040f5df
 */

void FUN_0040f59c(int param_1,undefined4 param_2)

{
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403594((int *)&local_8,param_2);
  FUN_00410684(param_1,local_8,extraout_ECX);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040f5e7;
  pcStack_1c = (code *)0x40f5df;
  FUN_00403484((int *)&local_8);
  return;
}


