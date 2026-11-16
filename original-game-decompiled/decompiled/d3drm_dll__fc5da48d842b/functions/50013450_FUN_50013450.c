
/* ==== FUN_50013450 @ 50013450 ==== 
 * signature: float10 __cdecl FUN_50013450(float param_1)
 * body: 50013450-5001348a
 */

float10 __cdecl FUN_50013450(float param_1)

{
  float10 fVar1;
  float10 extraout_ST0;
  
  if ((int)param_1 < 0x3727c5ac) {
    return (float10)0.0;
  }
  if (DAT_5004fce4 == 0) {
    fVar1 = (float10)1.0 / SQRT((float10)param_1);
  }
  else {
    __adj_fdivr_m64(0,0x3ff00000);
    fVar1 = extraout_ST0;
  }
  return fVar1;
}


