
/* ==== FUN_54445660 @ 54445660 ==== 
 * signature: undefined4 __cdecl FUN_54445660(float * param_1, float * param_2)
 * body: 54445660-544457bf
 */

undefined4 __cdecl FUN_54445660(float *param_1,float *param_2)

{
  *param_2 = SQRT(param_1[1] * param_1[1] + param_1[2] * param_1[2] + *param_1 * *param_1);
  param_2[1] = SQRT(param_1[4] * param_1[4] + param_1[6] * param_1[6] + param_1[5] * param_1[5]);
  param_2[2] = SQRT(param_1[8] * param_1[8] + param_1[10] * param_1[10] + param_1[9] * param_1[9]);
  if (((ABS(*param_2 - 1.0) < 0.01) && (ABS(param_2[1] - 1.0) < 0.01)) &&
     (ABS(param_2[2] - 1.0) < 0.01)) {
    return 0;
  }
  if ((param_1[9] * param_1[4] - param_1[5] * param_1[8]) * param_1[2] +
      ((param_1[5] * param_1[10] - param_1[9] * param_1[6]) * *param_1 -
      (param_1[10] * param_1[4] - param_1[6] * param_1[8]) * param_1[1]) < 0.0) {
    *param_2 = -*param_2;
    param_2[1] = -param_2[1];
    param_2[2] = -param_2[2];
  }
  if (ABS(*param_2) < 0.0001) {
    *param_2 = 0.0001;
  }
  if (ABS(param_2[1]) < 0.0001) {
    param_2[1] = 0.0001;
  }
  if (ABS(param_2[2]) < 0.0001) {
    param_2[2] = 0.0001;
  }
  return 1;
}


