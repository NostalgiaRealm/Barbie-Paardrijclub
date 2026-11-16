
/* ==== FUN_5001aa60 @ 5001aa60 ==== 
 * signature: undefined4 __cdecl FUN_5001aa60(float * param_1, float * param_2, int param_3)
 * body: 5001aa60-5001abd2
 */

undefined4 __cdecl FUN_5001aa60(float *param_1,float *param_2,int param_3)

{
  if (param_2 == param_1) {
    return 0;
  }
  if (*param_1 < *param_2) {
    return 0xffffffff;
  }
  if (*param_2 < *param_1) {
    return 1;
  }
  if (param_1[1] < param_2[1]) {
    return 0xffffffff;
  }
  if (param_2[1] < param_1[1]) {
    return 1;
  }
  if (param_1[2] < param_2[2]) {
    return 0xffffffff;
  }
  if (param_2[2] < param_1[2]) {
    return 1;
  }
  if (param_1[6] < param_2[6]) {
    return 0xffffffff;
  }
  if (param_2[6] < param_1[6]) {
    return 1;
  }
  if (param_1[7] < param_2[7]) {
    return 0xffffffff;
  }
  if (param_2[7] < param_1[7]) {
    return 1;
  }
  if ((uint)param_1[8] < (uint)param_2[8]) {
    return 0xffffffff;
  }
  if ((uint)param_2[8] < (uint)param_1[8]) {
    return 1;
  }
  if (param_3 != 0) {
    if (param_1[3] < param_2[3]) {
      return 0xffffffff;
    }
    if (param_2[3] < param_1[3]) {
      return 1;
    }
    if (param_1[4] < param_2[4]) {
      return 0xffffffff;
    }
    if (param_2[4] < param_1[4]) {
      return 1;
    }
    if (param_1[5] < param_2[5]) {
      return 0xffffffff;
    }
    if (param_2[5] < param_1[5]) {
      return 1;
    }
  }
  return 0;
}


