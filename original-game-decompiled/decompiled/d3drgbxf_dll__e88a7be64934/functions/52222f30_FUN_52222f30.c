
/* ==== FUN_52222f30 @ 52222f30 ==== 
 * signature: undefined __cdecl FUN_52222f30(float * param_1, float * param_2, float * param_3)
 * body: 52222f30-52222f9d
 */

void __cdecl FUN_52222f30(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  
  iVar5 = 4;
  while( true ) {
    fVar3 = param_3[0xc] * param_2[3];
    iVar7 = 4;
    fVar2 = param_3[8] * param_2[2];
    pfVar4 = param_1;
    pfVar6 = param_3;
    while( true ) {
      param_1 = pfVar4 + 1;
      fVar1 = pfVar6[4] * param_2[1] + fVar3 + fVar2;
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) break;
      fVar3 = pfVar6[0xd] * param_2[3];
      fVar2 = pfVar6[9] * param_2[2];
      *pfVar4 = *pfVar6 * *param_2 + fVar1;
      pfVar4 = param_1;
      pfVar6 = pfVar6 + 1;
    }
    fVar1 = fVar1 + *pfVar6 * *param_2;
    iVar5 = iVar5 + -1;
    param_2 = param_2 + 4;
    if (iVar5 == 0) break;
    *pfVar4 = fVar1;
  }
  *pfVar4 = fVar1;
  return;
}


