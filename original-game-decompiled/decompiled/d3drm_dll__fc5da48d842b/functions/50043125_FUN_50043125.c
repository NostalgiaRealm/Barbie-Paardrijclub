
/* ==== FUN_50043125 @ 50043125 ==== 
 * signature: float10 __fastcall FUN_50043125(undefined4 param_1)
 * body: 50043125-5004313a
 */

float10 __fastcall FUN_50043125(undefined4 param_1)

{
  float10 fVar1;
  
  if ((char)param_1 != '\0') {
    fVar1 = (float10)3.141592653589793;
    if ((char)((uint)param_1 >> 8) != '\0') {
      fVar1 = -fVar1;
    }
    return fVar1;
  }
  return (float10)0;
}


