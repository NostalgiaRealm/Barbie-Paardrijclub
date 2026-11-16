
/* ==== FUN_50034ab0 @ 50034ab0 ==== 
 * signature: undefined __cdecl FUN_50034ab0(int param_1, undefined * * param_2)
 * body: 50034ab0-50034ac8
 */

void __cdecl FUN_50034ab0(int param_1,undefined **param_2)

{
  if (param_2 != &PTR_LOOP_5004fb58) {
    *param_2 = *(undefined **)(param_1 + 0xc);
    *(undefined ***)(param_1 + 0xc) = param_2;
  }
  return;
}


