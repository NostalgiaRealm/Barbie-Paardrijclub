
/* ==== FUN_00405c10 @ 00405c10 ==== 
 * signature: undefined __register FUN_00405c10(int param_1, undefined4 param_2, UINT param_3, undefined4 param_4, undefined4 param_5)
 * body: 00405c10-00405c7b
 */

void FUN_00405c10(int param_1,undefined4 param_2,UINT param_3,undefined4 param_4,undefined4 param_5)

{
  UINT extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  byte *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_c = (byte *)0x0;
  if ((char)param_2 != '\0') {
    pcStack_2c = (code *)0x405c26;
    param_1 = FUN_00402aac(param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
  }
  pcStack_30 = thunk_FUN_00402de0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  ppuVar1 = &local_8;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_00404ed4(param_3,(int *)&local_c);
  FUN_004053c8(local_c,param_5,param_4,(int *)ppuVar1);
  FUN_004031cc((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00405c83;
  pcStack_30 = (code *)0x405c7b;
  FUN_0040319c((int *)&local_c,2);
  return;
}


