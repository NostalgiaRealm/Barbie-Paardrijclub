
/* ==== FUN_baaa1850 @ baaa1850 ==== 
 * signature: undefined4 __cdecl FUN_baaa1850(HANDLE param_1, undefined4 * param_2)
 * body: baaa1850-baaa1892
 */

undefined4 __cdecl FUN_baaa1850(HANDLE param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_4;
  
  if (param_2[1] != 0) {
    uVar1 = FUN_baaa18a0(param_1,param_2[1],param_2[2]);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    return uVar1;
  }
  return local_4;
}


