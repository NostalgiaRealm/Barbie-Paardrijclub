
/* ==== FUN_5222377b @ 5222377b ==== 
 * signature: undefined __cdecl FUN_5222377b(float param_1, float param_2, int param_3, float * param_4, float * param_5, uint * param_6, float * param_7, int param_8, int param_9, float param_10, float param_11, float param_12, float param_13, float param_14, float param_15, float * param_16, float * param_17, float * param_18, float * param_19, uint * param_20, uint * param_21)
 * body: 5222377b-52223b1a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_5222377b(float param_1,float param_2,int param_3,float *param_4,float *param_5,uint *param_6,
            float *param_7,int param_8,int param_9,float param_10,float param_11,float param_12,
            float param_13,float param_14,float param_15,float *param_16,float *param_17,
            float *param_18,float *param_19,uint *param_20,uint *param_21)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  
  if (param_3 != 0) {
    _DAT_5223a060 = (double)(*param_16 + (float)_DAT_5223a168);
    _DAT_5223a068 = (double)(*param_17 + (float)_DAT_5223a168);
    iVar11 = DAT_5223a060;
    iVar14 = DAT_5223a068;
    _DAT_5223a060 = (double)(*param_18 + (float)_DAT_5223a168);
    _DAT_5223a068 = (double)(*param_19 + (float)_DAT_5223a168);
    fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] + param_5[2] * param_7[8];
    fVar1 = param_5[2] * param_7[9];
    fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
    iVar12 = DAT_5223a060;
    iVar13 = DAT_5223a068;
    while( true ) {
      while( true ) {
        fVar10 = fVar10 + fVar1;
        fVar1 = *param_5;
        fVar2 = param_7[2];
        fVar3 = param_5[1];
        fVar4 = param_7[6];
        fVar5 = param_5[2];
        fVar6 = param_7[10];
        fVar7 = param_7[0xe];
        fVar8 = param_5[5];
        param_4[4] = param_5[4];
        param_4[5] = fVar8;
        fVar8 = param_5[7];
        fVar1 = fVar1 * fVar2 + fVar7 + fVar3 * fVar4 + fVar5 * fVar6;
        param_4[6] = param_5[6];
        param_4[7] = fVar8;
        uVar15 = 0;
        if (param_12 * fVar1 <= fVar9) {
          uVar15 = 2;
        }
        if (fVar9 < -(param_12 * fVar1)) {
          uVar15 = uVar15 | 1;
        }
        if (param_13 * fVar1 <= fVar10) {
          uVar15 = uVar15 | 4;
        }
        if (fVar10 < -(param_13 * fVar1)) {
          uVar15 = uVar15 | 8;
        }
        _DAT_5223a068 = (double)fVar1;
        fVar2 = _DAT_5223a0dc / fVar1;
        param_6[1] = (uint)(param_14 * fVar9);
        param_6[2] = (uint)(param_15 * fVar10);
        fVar3 = fVar9 * fVar2 + param_1;
        fVar10 = param_2 - fVar10 * fVar2;
        fVar9 = fVar1 * param_10 + param_11;
        param_6[3] = (uint)fVar9;
        if ((*(byte *)((int)param_6 + 0xf) & 0x80) != 0) {
          uVar15 = uVar15 | 0x10;
        }
        if ((float)_DAT_5223a068 <= fVar9) {
          uVar15 = uVar15 | 0x20;
        }
        *param_6 = uVar15;
        *param_20 = *param_20 & uVar15;
        *param_21 = *param_21 | uVar15;
        if (uVar15 == 0) break;
        param_4[3] = fVar2;
        param_5 = (float *)((int)param_5 + param_8);
        param_4 = (float *)((int)param_4 + param_9);
        param_6 = param_6 + 4;
        param_3 = param_3 + -1;
        if (param_3 == 0) goto LAB_52223a82;
        fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] +
                param_5[2] * param_7[8];
        fVar1 = param_5[2] * param_7[9];
        fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
      }
      param_4[1] = fVar10;
      fVar1 = (float)_DAT_5223a168;
      *param_4 = fVar3;
      _DAT_5223a068 = (double)(fVar10 + fVar1);
      _DAT_5223a060 = (double)(fVar3 + (float)_DAT_5223a168);
      param_4[2] = fVar9 * fVar2;
      param_4[3] = fVar2;
      param_5 = (float *)((int)param_5 + param_8);
      param_4 = (float *)((int)param_4 + param_9);
      param_6 = param_6 + 4;
      param_3 = param_3 + -1;
      if (param_3 == 0) break;
      if (DAT_5223a060 < iVar11) {
        iVar11 = DAT_5223a060;
      }
      if (iVar14 < DAT_5223a060) {
        iVar14 = DAT_5223a060;
      }
      fVar9 = *param_5 * *param_7 + param_7[0xc] + param_5[1] * param_7[4] + param_5[2] * param_7[8]
      ;
      fVar1 = param_5[2] * param_7[9];
      if (DAT_5223a068 < iVar12) {
        iVar12 = DAT_5223a068;
      }
      fVar10 = *param_5 * param_7[1] + param_7[0xd] + param_5[1] * param_7[5];
      if (iVar13 < DAT_5223a068) {
        iVar13 = DAT_5223a068;
      }
    }
    if (DAT_5223a060 <= iVar11) {
      iVar11 = DAT_5223a060;
    }
    if (iVar14 <= DAT_5223a060) {
      iVar14 = DAT_5223a060;
    }
    if (DAT_5223a068 <= iVar12) {
      iVar12 = DAT_5223a068;
    }
    if (iVar13 <= DAT_5223a068) {
      iVar13 = DAT_5223a068;
    }
LAB_52223a82:
    fVar9 = (float)iVar12 * _DAT_5223a0c0;
    *param_16 = (float)iVar11 * _DAT_5223a0c0;
    *param_18 = fVar9;
    _DAT_5223a060 = (double)CONCAT44(DAT_5223a060_4,iVar14);
    _DAT_5223a068 = (double)CONCAT44(DAT_5223a068_4,iVar13);
    fVar9 = (float)iVar13 * _DAT_5223a0c0;
    *param_17 = (float)iVar14 * _DAT_5223a0c0;
    *param_19 = fVar9;
  }
  return;
}


