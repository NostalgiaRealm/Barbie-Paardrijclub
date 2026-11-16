
/* ==== FUN_004a2880 @ 004a2880 ==== 
 * signature: undefined __thiscall FUN_004a2880(void * this, float * param_1, float * param_2, float * param_3)
 * body: 004a2880-004a29a1
 */

void __thiscall FUN_004a2880(void *this,float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float *local_4;
  
  pfVar1 = param_1;
  for (pfVar2 = *(float **)((int)this + 0x24); pfVar2 != *(float **)((int)this + 0x28);
      pfVar2 = pfVar2 + 4) {
    if (pfVar2 == *(float **)((int)this + 0x24)) {
      local_14 = pfVar2[1];
      pfVar1 = (float *)*pfVar2;
      local_10 = pfVar2[2];
      local_c = local_14;
      local_8 = local_10;
      local_4 = pfVar1;
    }
    else {
      if ((float)pfVar1 <= *pfVar2) {
        if ((float)local_4 < *pfVar2) {
          local_4 = (float *)*pfVar2;
        }
      }
      else {
        pfVar1 = (float *)*pfVar2;
      }
      if (local_c <= pfVar2[1]) {
        if (local_14 < pfVar2[1]) {
          local_14 = pfVar2[1];
        }
      }
      else {
        local_c = pfVar2[1];
      }
      if (local_8 <= pfVar2[2]) {
        if (local_10 < pfVar2[2]) {
          local_10 = pfVar2[2];
        }
      }
      else {
        local_8 = pfVar2[2];
      }
    }
  }
  *param_1 = ((float)local_4 - (float)pfVar1) * 0.5 + (float)pfVar1;
  *param_2 = (local_14 - local_c) * 0.5 + local_c;
  *param_3 = (local_10 - local_8) * 0.5 + local_8;
  return;
}


