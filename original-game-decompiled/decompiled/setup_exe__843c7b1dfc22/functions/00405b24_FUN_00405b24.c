
/* ==== FUN_00405b24 @ 00405b24 ==== 
 * signature: undefined __register FUN_00405b24(int param_1, undefined4 param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00405b24-00405b7d
 */

void FUN_00405b24(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4,undefined4 param_5
                 )

{
  byte *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if ((char)param_2 != '\0') {
    pcStack_28 = (code *)0x405b38;
    param_1 = FUN_00402aac(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStack_2c = thunk_FUN_00402de0;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_004053c8(param_3,param_5,param_4,(int *)&local_8);
  FUN_004031cc((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00405b85;
  pcStack_2c = (code *)0x405b7d;
  FUN_0040317c((int *)&local_8);
  return;
}


