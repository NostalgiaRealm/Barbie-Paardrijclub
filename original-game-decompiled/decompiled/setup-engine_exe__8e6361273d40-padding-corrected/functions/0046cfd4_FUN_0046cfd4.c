
/* ==== FUN_0046cfd4 @ 0046cfd4 ==== 
 * signature: undefined __register FUN_0046cfd4(int param_1, int * param_2, int param_3)
 * body: 0046cfd4-0046d01b
 */

void FUN_0046cfd4(int param_1,int *param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0044af9c(param_1,param_3,(int *)&local_8);
  FUN_004034d4(param_2,local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0046d023;
  pcStack_1c = (code *)0x46d01b;
  FUN_00403484((int *)&local_8);
  return;
}


