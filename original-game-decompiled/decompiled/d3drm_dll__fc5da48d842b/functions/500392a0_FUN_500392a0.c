
/* ==== FUN_500392a0 @ 500392a0 ==== 
 * signature: undefined4 __cdecl FUN_500392a0(int * param_1, undefined4 param_2, int param_3, undefined4 * param_4)
 * body: 500392a0-500392f7
 */

undefined4 __cdecl FUN_500392a0(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  
  *param_4 = 0x1ac;
  if (((param_3 != 0) ||
      (bVar1 = FUN_50039300(param_1,param_2,(int)param_4), CONCAT31(extraout_var,bVar1) == 0)) &&
     (bVar1 = FUN_50039440(param_1,param_2,1,1,param_4), CONCAT31(extraout_var_00,bVar1) == 0)) {
    return 0;
  }
  return 1;
}


