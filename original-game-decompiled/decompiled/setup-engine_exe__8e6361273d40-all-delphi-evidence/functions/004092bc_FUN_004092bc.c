
/* ==== FUN_004092bc @ 004092bc ==== 
 * signature: undefined __register FUN_004092bc(int param_1, undefined4 param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 004092bc-00409315
 */

void FUN_004092bc(int param_1,undefined4 param_2,byte *param_3,undefined4 param_4,undefined4 param_5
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
    pcStack_28 = (code *)0x4092d0;
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_00407fa0(param_3,param_5,param_4,(int *)&local_8);
  FUN_004034d4((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0040931d;
  pcStack_2c = (code *)0x409315;
  FUN_00403484((int *)&local_8);
  return;
}


