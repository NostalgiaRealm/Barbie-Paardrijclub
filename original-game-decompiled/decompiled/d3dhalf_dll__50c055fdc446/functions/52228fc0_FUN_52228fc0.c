
/* ==== FUN_52228fc0 @ 52228fc0 ==== 
 * signature: undefined __cdecl FUN_52228fc0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 52228fc0-5222919a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_52228fc0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,uint param_8,float param_9)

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
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar7 = *(float *)(param_6 + 0x28);
  fVar8 = *(float *)(param_6 + 0x2c);
  fVar9 = *(float *)(param_6 + 0x30);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_6 + 0x14);
  fVar6 = *(float *)(param_7 + 0xc);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar10 = fVar7 - *param_2;
    fVar11 = fVar8 - param_2[1];
    fVar12 = fVar9 - param_2[2];
    fVar13 = param_2[3] * fVar10 + param_2[5] * fVar12 + param_2[4] * fVar11;
    if (fVar13 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      fVar15 = FUN_52228fa0(fVar10,fVar11,fVar12);
      fVar16 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar15 +
               SQRT(fVar15) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar16 <= (float10)1.0) {
        fVar16 = (float10)1.0;
      }
      if (DAT_5223c7e0 == 0) {
        fVar16 = (float10)fVar13 / (fVar16 * (float10)(float)SQRT(fVar15));
      }
      else {
        __adj_fdivr_m32((uint)fVar13);
        fVar16 = extraout_ST0;
      }
      local_18 = SUB84((double)(fVar16 * (float10)(fVar1 * fVar2 * param_9) * (float10)255.0 +
                               (float10)_DAT_5223a0e8),0);
      local_10 = SUB84((double)((float)fVar16 * fVar3 * fVar4 * param_9 * 255.0 +
                               (float)_DAT_5223a0e8),0);
      local_8 = SUB84((double)((float)fVar16 * fVar5 * fVar6 * param_9 * 255.0 +
                              (float)_DAT_5223a0e8),0);
      uVar14 = (param_8 & 0xfefefefe) + ((local_18 << 0x10 | local_10 << 8 | local_8) & 0xfefefefe);
      *param_4 = uVar14;
      *param_4 = 0x10100 - ((uVar14 & 0x1010100) >> 7) & 0xfefefe | uVar14;
    }
    param_4[1] = 0;
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}


