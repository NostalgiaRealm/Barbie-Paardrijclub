
/* ==== FUN_0042d238 @ 0042d238 ==== 
 * signature: undefined __register FUN_0042d238(undefined * param_1, undefined * param_2, undefined4 param_3, undefined * param_4)
 * body: 0042d238-0042d285
 */

void FUN_0042d238(undefined *param_1,undefined *param_2,undefined4 param_3,undefined *param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_004070ec(param_3,(int *)&local_8);
  FUN_0042d1c8(param_1,param_2,local_8,param_4);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042d28d;
  pcStack_1c = (code *)0x42d285;
  FUN_00403484((int *)&local_8);
  return;
}


