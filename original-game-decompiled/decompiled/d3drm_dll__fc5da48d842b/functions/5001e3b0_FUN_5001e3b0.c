
/* ==== FUN_5001e3b0 @ 5001e3b0 ==== 
 * signature: undefined __cdecl FUN_5001e3b0(uint * param_1)
 * body: 5001e3b0-5001e3ca
 */

void __cdecl FUN_5001e3b0(uint *param_1)

{
  if ((*param_1 & 3) == 0) {
    *param_1 = *param_1 | 2;
  }
  if ((*param_1 & 0xc) == 0) {
    *param_1 = *param_1 | 4;
  }
  return;
}


