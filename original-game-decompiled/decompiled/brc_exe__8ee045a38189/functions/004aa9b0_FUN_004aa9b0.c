
/* ==== FUN_004aa9b0 @ 004aa9b0 ==== 
 * signature: undefined4 * __cdecl FUN_004aa9b0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004aa9b0-004aa9ee
 */

undefined4 * __cdecl FUN_004aa9b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar1 = param_3 + 4;
    puVar2 = param_1 + 4;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_3 = puVar1;
    param_1 = puVar2;
  } while (puVar2 != param_2);
  return puVar1;
}


