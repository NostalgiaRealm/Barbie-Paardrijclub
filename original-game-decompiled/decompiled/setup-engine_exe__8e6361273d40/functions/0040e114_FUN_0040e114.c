
/* ==== FUN_0040e114 @ 0040e114 ==== 
 * signature: undefined __register FUN_0040e114(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0040e114-0040e160
 */

void FUN_0040e114(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_00402ef4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00402c84(*(int **)(param_4 + -0x10),*(undefined4 *)(*(int *)(param_4 + -0xc) + 0x28),param_3);
  (**(code **)(**(int **)(param_4 + -0xc) + 0x14))
            (*(int **)(param_4 + -0xc),*(undefined4 *)(param_4 + -0x10),param_4 + -0x18);
  *in_FS_OFFSET = uStack_1c;
  FUN_0040e184();
  return;
}


