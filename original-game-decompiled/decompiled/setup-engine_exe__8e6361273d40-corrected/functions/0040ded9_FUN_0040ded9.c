
/* ==== FUN_0040ded9 @ 0040ded9 ==== 
 * signature: undefined __register FUN_0040ded9(int param_1, undefined4 param_2, uint param_3)
 * body: 0040ded9-0040dedb
 */

void FUN_0040ded9(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_c;
  char cStack_5;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  iStack_c = 0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0040db80(param_1,6,param_3);
  FUN_0040de44(param_1,(undefined4 *)&cStack_5,1);
  if (cStack_5 != '\x01') {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    uVar1 = FUN_0040f030(param_1,&iStack_c,extraout_ECX);
    FUN_0040db1c(uVar1,extraout_EDX);
  }
  FUN_0040de44(param_1,(undefined4 *)&cStack_5,1);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0040df57;
  pcStack_20 = (code *)0x40df4f;
  FUN_00403484(&iStack_c);
  return;
}


