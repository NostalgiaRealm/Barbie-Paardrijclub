
/* ==== FUN_0045ba8e @ 0045ba8e ==== 
 * signature: undefined __register FUN_0045ba8e(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0045ba8e-0045ba8f
 */

void FUN_0045ba8e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402ef4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piVar1 = *(int **)(*(int *)(param_4 + -4) + 0x1c8);
  (**(code **)(*piVar1 + 0x84))(piVar1,param_1);
  *in_FS_OFFSET = uStack_1c;
  FUN_0045bad1();
  return;
}


