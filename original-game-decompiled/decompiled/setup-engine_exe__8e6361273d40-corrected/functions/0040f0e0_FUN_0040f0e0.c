
/* ==== FUN_0040f0e0 @ 0040f0e0 ==== 
 * signature: undefined __register FUN_0040f0e0(int param_1, undefined4 param_2, uint param_3)
 * body: 0040f0e0-0040f11d
 */

void FUN_0040f0e0(int param_1,undefined4 param_2,uint param_3)

{
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  do {
    FUN_0040f030(param_1,&local_8,param_3);
    param_3 = extraout_ECX;
  } while (local_8 != 0);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040f125;
  pcStack_1c = (code *)0x40f11d;
  FUN_00403484(&local_8);
  return;
}


