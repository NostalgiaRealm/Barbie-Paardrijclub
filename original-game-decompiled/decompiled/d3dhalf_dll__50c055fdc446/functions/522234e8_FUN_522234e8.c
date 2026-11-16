
/* ==== FUN_522234e8 @ 522234e8 ==== 
 * signature: undefined __cdecl FUN_522234e8(float param_1, float param_2, int param_3, float * param_4, float * param_5, float * param_6, undefined4 param_7, undefined4 param_8, float param_9, float param_10, float * param_11, float * param_12, float * param_13, float * param_14)
 * body: 522234e8-5222377a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_522234e8(float param_1,float param_2,int param_3,float *param_4,float *param_5,float *param_6,
            undefined4 param_7,undefined4 param_8,float param_9,float param_10,float *param_11,
            float *param_12,float *param_13,float *param_14)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float10 fVar18;
  
  if (param_3 != 0) {
    _DAT_5223a060 = (double)(*param_11 + (float)_DAT_5223a168);
    _DAT_5223a068 = (double)(*param_12 + (float)_DAT_5223a168);
    iVar13 = DAT_5223a060;
    iVar16 = DAT_5223a068;
    _DAT_5223a060 = (double)(*param_13 + (float)_DAT_5223a168);
    _DAT_5223a068 = (double)(*param_14 + (float)_DAT_5223a168);
    fVar10 = *param_5 * *param_6 + param_6[0xc] + param_5[1] * param_6[4] + param_5[2] * param_6[8];
    fVar11 = param_5[2] * param_6[9];
    fVar12 = *param_5 * param_6[1] + param_6[0xd] + param_5[1] * param_6[5];
    iVar14 = DAT_5223a060;
    iVar15 = DAT_5223a068;
    while( true ) {
      fVar1 = *param_5;
      fVar2 = param_6[2];
      fVar3 = param_5[1];
      fVar4 = param_6[6];
      fVar5 = param_5[2];
      fVar6 = param_6[10];
      fVar7 = param_6[0xe];
      fVar8 = param_5[5];
      param_4[4] = param_5[4];
      param_4[5] = fVar8;
      fVar8 = param_5[7];
      fVar2 = fVar1 * fVar2 + fVar7 + fVar3 * fVar4 + fVar5 * fVar6;
      param_4[6] = param_5[6];
      param_4[7] = fVar8;
      fVar1 = _DAT_5223a0dc / fVar2;
      fVar10 = fVar10 * fVar1 + param_1;
      fVar11 = param_2 - (fVar12 + fVar11) * fVar1;
      param_4[1] = fVar11;
      fVar12 = (float)_DAT_5223a168;
      *param_4 = fVar10;
      _DAT_5223a068 = (double)(fVar11 + fVar12);
      _DAT_5223a060 = (double)(fVar10 + (float)_DAT_5223a168);
      param_4[3] = fVar1;
      param_4[2] = (fVar2 * param_9 + param_10) * fVar1;
      param_4 = param_4 + 8;
      pfVar17 = param_5 + 8;
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      if (DAT_5223a060 < iVar13) {
        iVar13 = DAT_5223a060;
      }
      if (iVar16 < DAT_5223a060) {
        iVar16 = DAT_5223a060;
      }
      fVar10 = *pfVar17 * *param_6 + param_6[0xc] + param_5[9] * param_6[4] +
               param_5[10] * param_6[8];
      fVar11 = param_5[10] * param_6[9];
      if (DAT_5223a068 < iVar14) {
        iVar14 = DAT_5223a068;
      }
      fVar12 = *pfVar17 * param_6[1] + param_6[0xd] + param_5[9] * param_6[5];
      param_5 = pfVar17;
      if (iVar15 < DAT_5223a068) {
        iVar15 = DAT_5223a068;
      }
    }
    if (DAT_5223a060 <= iVar13) {
      iVar13 = DAT_5223a060;
    }
    if (iVar16 <= DAT_5223a060) {
      iVar16 = DAT_5223a060;
    }
    if (DAT_5223a068 <= iVar14) {
      iVar14 = DAT_5223a068;
    }
    if (iVar15 <= DAT_5223a068) {
      iVar15 = DAT_5223a068;
    }
    _DAT_5223a060 = (double)CONCAT44(DAT_5223a060_4,iVar13);
    _DAT_5223a068 = (double)CONCAT44(DAT_5223a068_4,iVar14);
    fVar18 = (float10)_DAT_5223a060;
    fVar9 = (float10)_DAT_5223a168;
    *param_13 = (float)((float10)_DAT_5223a068 - (float10)_DAT_5223a168);
    *param_11 = (float)(fVar18 - fVar9);
    _DAT_5223a060 = (double)CONCAT44(DAT_5223a060_4,iVar16);
    _DAT_5223a068 = (double)CONCAT44(DAT_5223a068_4,iVar15);
    fVar18 = (float10)_DAT_5223a060;
    fVar9 = (float10)_DAT_5223a168;
    *param_14 = (float)((float10)_DAT_5223a068 - (float10)_DAT_5223a168);
    *param_12 = (float)(fVar18 - fVar9);
  }
  return;
}


