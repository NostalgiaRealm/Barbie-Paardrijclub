
/* ==== FUN_beb07790 @ beb07790 ==== 
 * signature: undefined4 __cdecl FUN_beb07790(float * param_1, float * param_2)
 * body: beb07790-beb077e6
 */

undefined4 __cdecl FUN_beb07790(float *param_1,float *param_2)

{
  int iVar1;
  float local_c [3];
  
  iVar1 = FUN_beb07710(local_c,param_1,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_beb07710(param_2,local_c,param_1);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_beb07680(param_2);
  return 1;
}


