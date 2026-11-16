
/* ==== FUN_58883ab0 @ 58883ab0 ==== 
 * signature: undefined __cdecl FUN_58883ab0(int * param_1, undefined4 param_2)
 * body: 58883ab0-58883af1
 */

void __cdecl FUN_58883ab0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*param_1 == param_1[1]) {
    iVar1 = FUN_58885a40(param_1 + 2,(param_1[3] + param_1[1]) * 4);
    if (iVar1 != 0) {
      return;
    }
    param_1[1] = param_1[1] + param_1[3];
  }
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}


