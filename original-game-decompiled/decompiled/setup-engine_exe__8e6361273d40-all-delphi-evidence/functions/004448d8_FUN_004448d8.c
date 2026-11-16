
/* ==== FUN_004448d8 @ 004448d8 ==== 
 * signature: undefined __register FUN_004448d8(int param_1, undefined4 param_2, int param_3, char param_4)
 * body: 004448d8-00444926
 */

void FUN_004448d8(int param_1,undefined4 param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_004030e8;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  FUN_00431380(param_3,&local_8);
  uVar1 = CONCAT31((int3)((uint)local_8 >> 8),param_4);
  FUN_00444938(param_1,0,param_2,param_4,local_8);
  *in_FS_OFFSET = uVar1;
  pcStack_20 = FUN_0044492e;
  FUN_00403484(&local_8);
  return;
}


