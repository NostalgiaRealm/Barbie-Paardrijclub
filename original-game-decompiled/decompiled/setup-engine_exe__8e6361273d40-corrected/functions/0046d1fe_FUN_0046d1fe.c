
/* ==== FUN_0046d1fe @ 0046d1fe ==== 
 * signature: undefined __register FUN_0046d1fe(int * param_1, int param_2)
 * body: 0046d1fe-0046d1ff
 */

void FUN_0046d1fe(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_8;
  
  pcStack_18 = (code *)0x46d214;
  iStack_8 = param_2;
  FUN_004037ac(param_2);
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x84))(param_1,iStack_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0046d24c;
  pcStack_1c = (code *)0x46d244;
  FUN_00403484(&iStack_8);
  return;
}


