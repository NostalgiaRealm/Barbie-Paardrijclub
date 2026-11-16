
/* ==== FUN_004105de @ 004105de ==== 
 * signature: undefined __register FUN_004105de(int param_1, undefined4 * param_2)
 * body: 004105de-004105df
 */

void FUN_004105de(int param_1,undefined4 *param_2)

{
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403518((int *)&puStack_8,*(int *)(param_1 + 0x28));
  FUN_00403600((int *)&puStack_8,param_2);
  FUN_0041063c(param_1,puStack_8,extraout_ECX);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00410636;
  pcStack_1c = (code *)0x41062e;
  FUN_00403484((int *)&puStack_8);
  return;
}


