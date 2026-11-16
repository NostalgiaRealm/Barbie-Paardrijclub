
/* ==== FUN_0043be90 @ 0043be90 ==== 
 * signature: undefined4 __register FUN_0043be90(int param_1, undefined4 * param_2)
 * body: 0043be90-0043beb3
 */

undefined4 FUN_0043be90(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0x54) + 3 < *(int *)(param_1 + 0x50)) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x54));
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 4;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return 0;
}


