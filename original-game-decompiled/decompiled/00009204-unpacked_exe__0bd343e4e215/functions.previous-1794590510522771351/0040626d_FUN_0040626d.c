
/* ==== FUN_0040626d @ 0040626d ==== 
 * signature: undefined __register FUN_0040626d(int param_1, undefined4 param_2, UINT param_3)
 * body: 0040626d-0040626f
 */

void FUN_0040626d(int param_1,undefined4 param_2,UINT param_3)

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
    pcStackY_28 = (code *)0x406284;
    param_1 = FUN_00402aa8(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStackY_2c = thunk_FUN_00402ddc;
  uStackY_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_30;
  pcStackY_28 = (code *)&stack0xfffffffc;
  FUN_00405558(param_3,(int *)&puStack_8);
  FUN_004031c8((int *)(param_1 + 4),puStack_8);
  *in_FS_OFFSET = uStackY_30;
  pcStackY_28 = FUN_004062ca;
  pcStackY_2c = (code *)0x4062c2;
  FUN_00403178((int *)&puStack_8);
  return;
}


