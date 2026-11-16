
/* ==== FUN_522277d0 @ 522277d0 ==== 
 * signature: undefined4 __cdecl FUN_522277d0(int param_1, float * param_2)
 * body: 522277d0-52227932
 */

undefined4 __cdecl FUN_522277d0(int param_1,float *param_2)

{
  *param_2 = SQRT(*(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x10) +
                  *(float *)(param_1 + 0xc) * *(float *)(param_1 + 0xc) +
                  *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14));
  param_2[1] = SQRT(*(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
                    *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) +
                    *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24));
  param_2[2] = SQRT(*(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34) +
                    *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30) +
                    *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x2c));
  if (((ABS(*param_2 - 1.0) < 0.01) && (ABS(param_2[1] - 1.0) < 0.01)) &&
     (ABS(param_2[2] - 1.0) < 0.01)) {
    return 0;
  }
  if ((*(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x1c) -
      *(float *)(param_1 + 0x2c) * *(float *)(param_1 + 0x20)) * *(float *)(param_1 + 0x14) +
      ((*(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x34) -
       *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x30)) * *(float *)(param_1 + 0xc) -
      (*(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x1c) -
      *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x2c)) * *(float *)(param_1 + 0x10)) < 0.0)
  {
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


