
/* ==== FUN_00405b9d @ 00405b9d ==== 
 * signature: undefined __register FUN_00405b9d(int param_1, undefined4 param_2, UINT param_3)
 * body: 00405b9d-00405b9f
 */

void FUN_00405b9d(int param_1,undefined4 param_2,UINT param_3)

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
    pcStackY_28 = (code *)0x405bb4;
    param_1 = FUN_00402aac(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStackY_2c = thunk_FUN_00402de0;
  uStackY_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_30;
  pcStackY_28 = (code *)&stack0xfffffffc;
  FUN_00404ed4(param_3,(int *)&puStack_8);
  FUN_004031cc((int *)(param_1 + 4),puStack_8);
  *in_FS_OFFSET = uStackY_30;
  pcStackY_28 = FUN_00405bfa;
  pcStackY_2c = (code *)0x405bf2;
  FUN_0040317c((int *)&puStack_8);
  return;
}


