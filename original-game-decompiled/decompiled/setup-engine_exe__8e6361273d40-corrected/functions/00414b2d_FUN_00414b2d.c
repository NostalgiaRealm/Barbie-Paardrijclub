
/* ==== FUN_00414b2d @ 00414b2d ==== 
 * signature: undefined __register FUN_00414b2d(int param_1, undefined4 * param_2)
 * body: 00414b2d-00414b2f
 */

void FUN_00414b2d(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x24);
  param_2[1] = *(undefined4 *)(param_1 + 0x28);
  param_2[2] = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x2c);
  param_2[3] = *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x30);
  return;
}


