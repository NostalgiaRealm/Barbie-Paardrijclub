
/* ==== FUN_00424975 @ 00424975 ==== 
 * signature: undefined __register FUN_00424975(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 00424975-00424977
 */

void FUN_00424975(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x42498d;
  piVar1 = (int *)(**(code **)(param_2 + -0xc))();
  *param_3 = piVar1;
  pcStack_20 = thunk_FUN_00402ef4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  (**(code **)(*piVar1 + 0x24))(piVar1,0,param_1);
  *in_FS_OFFSET = uStack_24;
  FUN_004249da();
  return;
}


