
/* ==== FUN_004062e0 @ 004062e0 ==== 
 * signature: undefined __register FUN_004062e0(int param_1, undefined4 param_2, UINT param_3, undefined4 param_4, undefined4 param_5)
 * body: 004062e0-0040634b
 */

void FUN_004062e0(int param_1,undefined4 param_2,UINT param_3,undefined4 param_4,undefined4 param_5)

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
    pcStack_2c = (code *)0x4062f6;
    param_1 = FUN_00402aa8(param_1,param_2,param_3,in_stack_ffffffd8,in_stack_ffffffdc);
    param_3 = extraout_ECX;
  }
  pcStack_30 = thunk_FUN_00402ddc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  ppuVar1 = &local_8;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_00405558(param_3,(int *)&local_c);
  FUN_00405aa4(local_c,param_5,param_4,(int *)ppuVar1);
  FUN_004031c8((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00406353;
  pcStack_30 = (code *)0x40634b;
  FUN_00403198((int *)&local_c,2);
  return;
}


