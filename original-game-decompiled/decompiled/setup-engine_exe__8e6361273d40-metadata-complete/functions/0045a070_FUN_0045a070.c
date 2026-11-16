
/* ==== FUN_0045a070 @ 0045a070 ==== 
 * signature: undefined __register FUN_0045a070(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0045a070-0045a0a0
 */

void FUN_0045a070(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_00402ef4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4),param_2,param_3);
  *in_FS_OFFSET = uStack_20;
  FUN_0045a0ba();
  return;
}


