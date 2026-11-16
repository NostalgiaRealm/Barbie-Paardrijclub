
/* ==== FUN_50011190 @ 50011190 ==== 
 * signature: uint __cdecl FUN_50011190(undefined4 * param_1, float * param_2, float param_3)
 * body: 50011190-50011273
 */

uint __cdecl FUN_50011190(undefined4 *param_1,float *param_2,float param_3)

{
  float *pfVar1;
  uint uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  pfVar1 = FUN_50012910(param_2);
  if (pfVar1 == (float *)0x0) {
    uVar2 = FUN_500134b0(0x88760316);
    return uVar2;
  }
  fVar3 = (float10)fcos(-(float10)param_3);
  *param_1 = 2;
  fVar4 = (float10)fsin(-(float10)param_3);
  fVar5 = (float10)1.0 - fVar3;
  param_1[1] = (float)((float10)*param_2 * fVar5 * (float10)*param_2 + fVar3);
  param_1[5] = (float)((float10)*param_2 * fVar5 * (float10)param_2[1] + (float10)param_2[2] * fVar4
                      );
  param_1[9] = (float)((float10)*param_2 * fVar5 * (float10)param_2[2] - (float10)param_2[1] * fVar4
                      );
  param_1[2] = (float)((float10)*param_2 * fVar5 * (float10)param_2[1] - (float10)param_2[2] * fVar4
                      );
  param_1[6] = (float)((float10)param_2[1] * fVar5 * (float10)param_2[1] + fVar3);
  param_1[10] = (float)((float10)param_2[1] * fVar5 * (float10)param_2[2] +
                       (float10)*param_2 * fVar4);
  param_1[3] = (float)((float10)*param_2 * fVar5 * (float10)param_2[2] + (float10)param_2[1] * fVar4
                      );
  param_1[7] = (float)((float10)param_2[1] * fVar5 * (float10)param_2[2] - (float10)*param_2 * fVar4
                      );
  param_1[0xb] = (float)(fVar5 * (float10)param_2[2] * (float10)param_2[2] + fVar3);
  return 0;
}


