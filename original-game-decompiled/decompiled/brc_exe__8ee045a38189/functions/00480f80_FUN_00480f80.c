
/* ==== FUN_00480f80 @ 00480f80 ==== 
 * signature: undefined __cdecl FUN_00480f80(undefined4 * param_1, undefined4 param_2, undefined * param_3)
 * body: 00480f80-00480fbe
 */

void __cdecl FUN_00480f80(undefined4 *param_1,undefined4 param_2,undefined *param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)param_3)(param_2,param_1[-1]);
  while (iVar1 != 0) {
    *param_1 = param_1[-1];
    iVar1 = (*(code *)param_3)(param_2,param_1[-2]);
    param_1 = param_1 + -1;
  }
  *param_1 = param_2;
  return;
}


