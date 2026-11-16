
/* ==== FUN_5002afd0 @ 5002afd0 ==== 
 * signature: undefined __cdecl FUN_5002afd0(undefined4 * param_1)
 * body: 5002afd0-5002afff
 */

void __cdecl FUN_5002afd0(undefined4 *param_1)

{
  if (param_1[9] - param_1[4] != 1) {
    param_1[2] = param_1[2] + param_1[7];
    param_1[4] = param_1[4] + 1;
  }
  *param_1 = param_1[2];
  param_1[1] = 0;
  param_1[3] = 0;
  return;
}


