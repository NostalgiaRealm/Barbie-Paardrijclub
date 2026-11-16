
/* ==== FUN_0040f0de @ 0040f0de ==== 
 * signature: undefined __register FUN_0040f0de(int param_1, undefined4 param_2, uint param_3)
 * body: 0040f0de-0040f0df
 */

void FUN_0040f0de(int param_1,undefined4 param_2,uint param_3)

{
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  do {
    FUN_0040f030(param_1,&iStack_8,param_3);
    param_3 = extraout_ECX;
  } while (iStack_8 != 0);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040f125;
  pcStack_1c = (code *)0x40f11d;
  FUN_00403484(&iStack_8);
  return;
}


