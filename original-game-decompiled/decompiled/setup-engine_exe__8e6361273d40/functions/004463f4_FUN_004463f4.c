
/* ==== FUN_004463f4 @ 004463f4 ==== 
 * signature: undefined __register FUN_004463f4(int * param_1, int * param_2)
 * body: 004463f4-00446437
 */

void FUN_004463f4(int *param_1,int *param_2)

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
  FUN_0040c2a0(param_1,(int *)&local_8);
  FUN_004034d4(param_2,local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0044643f;
  pcStack_1c = (code *)0x446437;
  FUN_00403484((int *)&local_8);
  return;
}


