
/* ==== FUN_004aa9f0 @ 004aa9f0 ==== 
 * signature: undefined4 * __cdecl FUN_004aa9f0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004aa9f0-004aaa2b
 */

undefined4 * __cdecl FUN_004aa9f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar2 = param_1 + 4;
    puVar1 = param_3 + 4;
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3 = puVar1;
    param_1 = puVar2;
  } while (puVar2 != param_2);
  return puVar1;
}


