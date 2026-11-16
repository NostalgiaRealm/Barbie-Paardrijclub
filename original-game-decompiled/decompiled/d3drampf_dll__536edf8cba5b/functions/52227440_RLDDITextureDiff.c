
/* ==== RLDDITextureDiff @ 52227440 ==== 
 * signature: float10 __cdecl RLDDITextureDiff(float param_1, float param_2, int param_3)
 * body: 52227440-522274b0
 */

float10 __cdecl RLDDITextureDiff(float param_1,float param_2,int param_3)

{
  float fVar1;
  float local_4;
  
                    /* 0x7440  28  RLDDITextureDiff */
  if (param_3 == 0) {
    return (float10)param_2 - (float10)param_1;
  }
  fVar1 = (float)((float10)param_2 - (float10)param_1);
  if ((uint)fVar1 < 0x80000001) {
    local_4 = fVar1;
    if (0 < (int)fVar1) {
      local_4 = fVar1 - 1.0;
    }
  }
  else {
    local_4 = fVar1 + 1.0;
  }
  if (ABS(local_4) <= ABS(fVar1)) {
    return (float10)local_4;
  }
  return (float10)fVar1;
}


