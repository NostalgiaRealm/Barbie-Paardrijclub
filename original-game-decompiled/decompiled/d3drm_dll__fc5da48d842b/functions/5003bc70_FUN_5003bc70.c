
/* ==== FUN_5003bc70 @ 5003bc70 ==== 
 * signature: undefined __cdecl FUN_5003bc70(float * param_1, float * param_2)
 * body: 5003bc70-5003bce6
 */

void __cdecl FUN_5003bc70(float *param_1,float *param_2)

{
  if (*param_2 < *param_1) {
    *param_1 = *param_2;
  }
  if (param_2[1] < param_1[1]) {
    param_1[1] = param_2[1];
  }
  if (param_2[2] < param_1[2]) {
    param_1[2] = param_2[2];
  }
  if (param_1[3] < param_2[3]) {
    param_1[3] = param_2[3];
  }
  if (param_1[4] < param_2[4]) {
    param_1[4] = param_2[4];
  }
  if (param_1[5] < param_2[5]) {
    param_1[5] = param_2[5];
  }
  return;
}


