
/* ==== FUN_00409335 @ 00409335 ==== 
 * signature: undefined __register FUN_00409335(int param_1, undefined4 param_2, UINT param_3)
 * body: 00409335-00409337
 */

void FUN_00409335(int param_1,undefined4 param_2,UINT param_3)

{
  UINT extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_30;
  code *pcStackY_2c;
  code *pcStackY_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)0x0;
  if ((char)param_2 != '\0') {
    pcStackY_28 = (code *)0x40934c;
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStackY_2c = thunk_FUN_004030e8;
  uStackY_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_30;
  pcStackY_28 = (code *)&stack0xfffffffc;
  FUN_00407170(param_3,(int *)&puStack_8);
  FUN_004034d4((int *)(param_1 + 4),puStack_8);
  *in_FS_OFFSET = uStackY_30;
  pcStackY_28 = FUN_00409392;
  pcStackY_2c = (code *)0x40938a;
  FUN_00403484((int *)&puStack_8);
  return;
}


