
/* ==== FUN_00415714 @ 00415714 ==== 
 * signature: undefined4 __register FUN_00415714(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00415714-0041573f
 */

undefined4 FUN_00415714(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_4;
  local_8 = 0;
  if (param_1 != (int *)0x0) {
    local_14 = param_2;
    local_10 = param_3;
    (**(code **)(*param_1 + 0x40))(param_1,&local_14);
  }
  return local_8;
}


