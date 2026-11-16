
/* ==== FUN_00414acd @ 00414acd ==== 
 * signature: undefined __register FUN_00414acd(int * param_1, undefined4 param_2)
 * body: 00414acd-00414acf
 */

void FUN_00414acd(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x4c))(param_1,param_1[9],param_2,param_1[0xc],param_1[0xb]);
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 2;
  return;
}


