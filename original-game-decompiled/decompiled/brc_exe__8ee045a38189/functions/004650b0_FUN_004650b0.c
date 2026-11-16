
/* ==== FUN_004650b0 @ 004650b0 ==== 
 * signature: undefined __cdecl FUN_004650b0(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 004650b0-0046511e
 */

void __cdecl
FUN_004650b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  while ((param_1 != param_2 && (param_3 != param_4))) {
    if (*(uint *)*param_3 < *(uint *)*param_1) {
      *param_5 = (uint *)*param_3;
      param_3 = param_3 + 1;
    }
    else {
      *param_5 = (uint *)*param_1;
      param_1 = param_1 + 1;
    }
    param_5 = param_5 + 1;
  }
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_5 = *param_1;
    param_5 = param_5 + 1;
  }
  for (; param_3 != param_4; param_3 = param_3 + 1) {
    *param_5 = *param_3;
    param_5 = param_5 + 1;
  }
  return;
}


