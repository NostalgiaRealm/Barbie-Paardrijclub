
/* ==== FUN_004463a1 @ 004463a1 ==== 
 * signature: undefined __register FUN_004463a1(int * param_1, int param_2)
 * body: 004463a1-004463a3
 */

void FUN_004463a1(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_8;
  
  pcStack_18 = (code *)0x4463b8;
  iStack_8 = param_2;
  FUN_004037ac(param_2);
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x24))(param_1,iStack_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004463ed;
  pcStack_1c = (code *)0x4463e5;
  FUN_00403484(&iStack_8);
  return;
}


