
/* ==== FUN_54446d10 @ 54446d10 ==== 
 * signature: float10 __cdecl FUN_54446d10(float param_1, uint param_2)
 * body: 54446d10-54446d4e
 */

float10 __cdecl FUN_54446d10(float param_1,uint param_2)

{
  undefined4 local_4;
  
  local_4 = 1.0;
  if (param_2 != 0) {
    local_4 = 1.0;
    do {
      if ((param_2 & 1) != 0) {
        local_4 = local_4 * param_1;
      }
      param_1 = param_1 * param_1;
      param_2 = (int)param_2 >> 1;
    } while (param_2 != 0);
  }
  return (float10)local_4;
}


