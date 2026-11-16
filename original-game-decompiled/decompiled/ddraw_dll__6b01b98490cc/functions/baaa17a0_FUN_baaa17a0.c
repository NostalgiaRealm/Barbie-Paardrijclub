
/* ==== FUN_baaa17a0 @ baaa17a0 ==== 
 * signature: undefined __cdecl FUN_baaa17a0(HANDLE param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: baaa17a0-baaa17ea
 */

void __cdecl FUN_baaa17a0(HANDLE param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_baaa17f0(param_1,param_2,param_3,&local_4);
  if (iVar1 != 0) {
    *param_4 = param_2;
    param_4[1] = local_4;
    param_4[2] = param_3;
    return;
  }
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  return;
}


