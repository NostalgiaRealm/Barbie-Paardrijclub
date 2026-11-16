
/* ==== FUN_50014540 @ 50014540 ==== 
 * signature: undefined4 __cdecl FUN_50014540(int * param_1, undefined4 param_2)
 * body: 50014540-50014581
 */

undefined4 __cdecl FUN_50014540(int *param_1,undefined4 param_2)

{
  uint uVar1;
  
  if (*param_1 == param_1[1]) {
    uVar1 = FUN_50010ee0(param_1 + 2,param_1[1] * 4 + 4);
    if (uVar1 != 0) {
      return DAT_50051afc;
    }
    param_1[1] = param_1[1] + 1;
  }
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return 0;
}


