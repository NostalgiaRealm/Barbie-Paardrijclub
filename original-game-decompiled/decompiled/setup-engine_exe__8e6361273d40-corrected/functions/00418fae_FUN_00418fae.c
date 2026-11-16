
/* ==== FUN_00418fae @ 00418fae ==== 
 * signature: undefined __register FUN_00418fae(int * param_1, int param_2)
 * body: 00418fae-00418faf
 */

void FUN_00418fae(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  int *piStack_8;
  
  pcStack_c = (code *)0x418fc5;
  piStack_8 = param_1;
  FUN_0041b5ac((int *)param_1[0x3f],param_2);
  pcStack_10 = thunk_FUN_004030e8;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  pcStack_c = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 0x7c))();
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00419000;
  pcStack_10 = (code *)0x418ff8;
  FUN_0041b5ac((int *)piStack_8[0x3f],0);
  return;
}


