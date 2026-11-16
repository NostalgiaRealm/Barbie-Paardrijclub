
/* ==== FUN_beb07830 @ beb07830 ==== 
 * signature: longlong __fastcall FUN_beb07830(undefined4 param_1, uint param_2, float * param_3, float * param_4, float * param_5, float * param_6)
 * body: beb07830-beb079cc
 */

longlong __fastcall
FUN_beb07830(undefined4 param_1,uint param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  bool bVar1;
  float fVar2;
  float10 fVar3;
  longlong lVar4;
  float local_4;
  
  if (param_6 == (float *)0x0) {
    return (ulonglong)param_2 << 0x20;
  }
  if (((ABS(*param_6) == 0.0) && (ABS(param_6[1]) == 0.0)) && (ABS(param_6[2]) == 0.0)) {
    *param_3 = 0.0;
    *param_4 = 0.0;
    *param_5 = 0.0;
    return CONCAT44(param_5,1);
  }
  fVar2 = SQRT(param_6[2] * param_6[2] + param_6[1] * param_6[1] + *param_6 * *param_6);
  *param_3 = fVar2;
  if (fVar2 == 0.0) {
    *param_3 = 0.0;
    *param_4 = 0.0;
    *param_5 = 0.0;
    return CONCAT44(param_2,1);
  }
  local_4 = param_6[2] / *param_3;
  bVar1 = 0.0 <= local_4;
  if (!bVar1) {
    local_4 = -local_4;
  }
  if ((int)local_4 < 0x3f800001) {
    if ((int)local_4 < 0x3f666666) {
      lVar4 = __ftol();
      param_2 = (uint)((ulonglong)lVar4 >> 0x20);
      fVar2 = *(float *)(&DAT_beb0d830 + (int)lVar4 * 4);
    }
    else {
      lVar4 = __ftol();
      param_2 = (uint)((ulonglong)lVar4 >> 0x20);
      fVar2 = *(float *)(&DAT_beb0d9a0 + (int)lVar4 * 4);
    }
    if (bVar1) {
      *param_5 = fVar2;
    }
    else {
      *param_5 = -fVar2;
    }
  }
  else {
    *param_5 = 1.5707964;
  }
  if (ABS(*param_6) == 0.0) {
    if ((uint)param_6[1] < 0x80000001) {
      *param_4 = 1.5707964;
    }
    else {
      *param_4 = -1.5707964;
    }
  }
  else {
    fVar3 = (float10)fpatan((float10)param_6[1],(float10)*param_6);
    *param_4 = (float)fVar3;
  }
  if (0x80000000 < (uint)*param_4) {
    *param_4 = *param_4 + 6.2831855;
  }
  return CONCAT44(param_2,1);
}


