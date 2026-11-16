
/* ==== FUN_52223370 @ 52223370 ==== 
 * signature: undefined __cdecl FUN_52223370(float * param_1, float * param_2, int param_3)
 * body: 52223370-522233ea
 */

void __cdecl FUN_52223370(float *param_1,float *param_2,int param_3)

{
  if (param_3 != 0) {
    while( true ) {
      param_3 = param_3 + -1;
      param_1[4] = param_2[4];
      param_1[5] = param_2[5];
      param_1[3] = param_2[3];
      *param_1 = *param_2 + 2048.0;
      param_1[1] = param_2[1] + 2048.0;
      param_1[2] = param_2[2] + 2.0;
      param_1[6] = param_2[6] + 768.0;
      if (param_3 == 0) break;
      param_1[7] = param_2[7] + 768.0;
      param_1 = param_1 + 8;
      param_2 = param_2 + 8;
    }
    param_1[7] = param_2[7] + 768.0;
  }
  return;
}


