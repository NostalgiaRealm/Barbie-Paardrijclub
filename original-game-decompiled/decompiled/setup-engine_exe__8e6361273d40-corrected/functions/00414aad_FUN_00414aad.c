
/* ==== FUN_00414aad @ 00414aad ==== 
 * signature: undefined __register FUN_00414aad(int * param_1, undefined4 param_2)
 * body: 00414aad-00414aaf
 */

void FUN_00414aad(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x4c))(param_1,param_2,param_1[10],param_1[0xc],param_1[0xb]);
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 1;
  return;
}


