
/* ==== FUN_00414b0d @ 00414b0d ==== 
 * signature: undefined __register FUN_00414b0d(int * param_1, undefined4 param_2)
 * body: 00414b0d-00414b0f
 */

void FUN_00414b0d(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x4c))(param_1,param_1[9],param_1[10],param_2,param_1[0xb]);
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 8;
  return;
}


