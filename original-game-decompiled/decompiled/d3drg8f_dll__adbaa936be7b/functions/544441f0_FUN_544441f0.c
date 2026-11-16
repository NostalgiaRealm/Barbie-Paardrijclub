
/* ==== FUN_544441f0 @ 544441f0 ==== 
 * signature: undefined __cdecl FUN_544441f0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9, int param_10)
 * body: 544441f0-5444447e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544441f0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,uint param_8,float param_9,int param_10)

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
  float fVar14;
  uint uVar15;
  float10 fVar16;
  float10 fVar17;
  float10 extraout_ST0;
  float local_3c;
  uint local_18;
  int local_10;
  uint local_8;
  
  fVar5 = *(float *)(param_6 + 0x28);
  fVar6 = *(float *)(param_6 + 0x2c);
  fVar7 = *(float *)(param_6 + 0x30);
  fVar8 = *(float *)(param_6 + 0x4c);
  fVar9 = *(float *)(param_6 + 0x50);
  fVar10 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 0xc);
  fVar2 = *(float *)(param_6 + 0x14);
  fVar3 = *(float *)(param_7 + 0x2c);
  fVar4 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar11 = fVar5 - *param_2;
    fVar12 = fVar6 - param_2[1];
    fVar13 = fVar7 - param_2[2];
    fVar14 = param_2[5] * fVar13 + param_2[3] * fVar11 + param_2[4] * fVar12;
    if (fVar14 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      fVar16 = FUN_54443ff0(fVar11,fVar12,fVar13);
      fVar17 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar16 +
               SQRT(fVar16) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar17 <= (float10)1.0) {
        fVar17 = (float10)1.0;
      }
      local_3c = (float)fVar17;
      if (DAT_544727ec == 0) {
        fVar17 = ((float10)fVar14 * (float10)(fVar1 * fVar2 * param_9)) /
                 ((float10)(float)SQRT(fVar16) * (float10)local_3c);
      }
      else {
        fVar17 = FUN_5445c507();
      }
      local_18 = SUB84((double)(fVar17 * (float10)255.0 + (float10)_DAT_54470458),0);
      uVar15 = (param_8 & 0xfefefefe) + ((local_18 << 0x10 | local_18 << 8 | local_18) & 0xfefefefe)
      ;
      *param_4 = uVar15;
      *param_4 = 0x10100 - ((uVar15 & 0x1010100) >> 7) & 0xfefefe | uVar15;
    }
    param_4[1] = 0;
    if ((0 < (int)fVar14) &&
       (fVar11 = param_2[3] * fVar8 + param_2[4] * fVar9 + param_2[5] * fVar10, 0.0 < fVar11)) {
      local_10 = SUB84((double)(fVar11 + (float)_DAT_54470498),0);
      if (DAT_544727ec == 0) {
        fVar17 = ((float10)*(byte *)(local_10 + 0xc + param_10) * (float10)0.00390625 *
                 (float10)(fVar3 * fVar4 * param_9)) / (float10)local_3c;
      }
      else {
        __adj_fdiv_m32((uint)local_3c);
        fVar17 = extraout_ST0;
      }
      local_8 = SUB84((double)(fVar17 * (float10)255.0 + (float10)_DAT_54470458),0);
      uVar15 = (local_8 << 0x10 | local_8 << 8 | local_8) & 0xfefefefe;
      param_4[1] = uVar15;
      param_4[1] = uVar15;
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}


