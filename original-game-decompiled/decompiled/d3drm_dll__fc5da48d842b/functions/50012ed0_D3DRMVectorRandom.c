
/* ==== D3DRMVectorRandom @ 50012ed0 ==== 
 * signature: float * __stdcall D3DRMVectorRandom(float * param_1)
 * body: 50012ed0-50012f4c
 */

float * D3DRMVectorRandom(float *param_1)

{
  int iVar1;
  float10 fVar2;
  
  do {
    iVar1 = _rand();
    *param_1 = (float)iVar1 * 3.051851e-05 - 0.5;
    iVar1 = _rand();
    param_1[1] = (float)iVar1 * 3.051851e-05 - 0.5;
    iVar1 = _rand();
    param_1[2] = (float)iVar1 * 3.051851e-05 - 0.5;
    fVar2 = D3DRMVectorModulus(param_1);
  } while (fVar2 == (float10)0.0);
  D3DRMVectorNormalize(param_1);
  return param_1;
}


