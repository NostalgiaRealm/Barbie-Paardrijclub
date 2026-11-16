
/* ==== D3DRMQuaternionMultiply @ 50012f90 ==== 
 * signature: float * __stdcall D3DRMQuaternionMultiply(float * param_1, float * param_2, float * param_3)
 * body: 50012f90-5001301c
 */

float * D3DRMQuaternionMultiply(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float local_18 [3];
  float local_c [3];
  
                    /* 0x12f90  9  D3DRMQuaternionMultiply */
  pfVar1 = param_3 + 1;
  pfVar2 = param_2 + 1;
  fVar5 = D3DRMVectorDotProduct(pfVar2,pfVar1);
  fVar3 = *param_3;
  fVar4 = *param_2;
  D3DRMVectorScale(local_c,pfVar1,*param_2);
  D3DRMVectorScale(local_18,pfVar2,*param_3);
  D3DRMVectorAdd(local_c,local_c,local_18);
  D3DRMVectorCrossProduct(local_18,pfVar2,pfVar1);
  D3DRMVectorAdd(param_1 + 1,local_c,local_18);
  *param_1 = (float)((float10)fVar3 * (float10)fVar4 - fVar5);
  return param_1;
}


