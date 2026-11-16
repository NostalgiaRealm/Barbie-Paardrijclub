
/* ==== FUN_0046d029 @ 0046d029 ==== 
 * signature: undefined __register FUN_0046d029(int * param_1, uint * param_2, int param_3)
 * body: 0046d029-0046d02b
 */

void FUN_0046d029(int *param_1,uint *param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *puStack_8;
  
  pcStack_18 = (code *)0x46d042;
  puStack_8 = param_2;
  FUN_004037ac((int)param_2);
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  FUN_0044bd74(param_1,param_3,puStack_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0046d079;
  pcStack_1c = (code *)0x46d071;
  FUN_00403484((int *)&puStack_8);
  return;
}


