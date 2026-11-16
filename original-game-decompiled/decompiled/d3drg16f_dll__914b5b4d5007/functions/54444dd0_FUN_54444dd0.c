
/* ==== FUN_54444dd0 @ 54444dd0 ==== 
 * signature: undefined __cdecl FUN_54444dd0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 54444dd0-54445135
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54444dd0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,float param_9,int param_10)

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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  float10 fVar24;
  float10 fVar25;
  float10 extraout_ST0;
  float10 fVar26;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float local_48;
  int local_38;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar13 = *(float *)(param_6 + 0x28);
  fVar14 = *(float *)(param_6 + 0x2c);
  fVar15 = *(float *)(param_6 + 0x30);
  fVar16 = *(float *)(param_6 + 0x4c);
  fVar17 = *(float *)(param_6 + 0x50);
  fVar18 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_7 + 0xc);
  fVar6 = *(float *)(param_6 + 0x14);
  fVar7 = *(float *)(param_7 + 0x24);
  fVar8 = *(float *)(param_6 + 0xc);
  fVar9 = *(float *)(param_7 + 0x28);
  fVar10 = *(float *)(param_6 + 0x10);
  fVar11 = *(float *)(param_7 + 0x2c);
  fVar12 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar19 = fVar13 - *param_2;
    fVar20 = fVar14 - param_2[1];
    fVar21 = fVar15 - param_2[2];
    fVar22 = param_2[4] * fVar20 + param_2[5] * fVar21 + param_2[3] * fVar19;
    if (0.0 < fVar22) {
      fVar24 = FUN_54443ff0(fVar19,fVar20,fVar21);
      fVar25 = (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar24 +
               SQRT(fVar24) * (float10)*(float *)(param_6 + 0x80) +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar25 <= (float10)1.0) {
        fVar25 = (float10)1.0;
      }
      local_48 = (float)fVar25;
      if (DAT_544727ac == 0) {
        fVar25 = (float10)fVar22 / (fVar25 * (float10)(float)SQRT(fVar24));
      }
      else {
        __adj_fdivr_m32((uint)fVar22);
        fVar25 = extraout_ST0;
      }
      local_38 = SUB84((double)(fVar25 * (float10)(fVar1 * fVar2 * param_9) * (float10)255.0 +
                               (float10)_DAT_54470458),0);
      local_30 = SUB84((double)((float)fVar25 * fVar3 * fVar4 * param_9 * 255.0 +
                               (float)_DAT_54470458),0);
      local_28 = SUB84((double)((float)fVar25 * fVar5 * fVar6 * param_9 * 255.0 +
                               (float)_DAT_54470458),0);
      uVar23 = (*param_4 & 0xfefefefe) +
               ((local_38 << 0x10 | local_30 << 8 | local_28) & 0xfefefefe);
      *param_4 = uVar23;
      *param_4 = 0x10100 - ((uVar23 & 0x1010100) >> 7) & 0xfefefe | uVar23;
    }
    if ((0 < (int)fVar22) &&
       (fVar19 = param_2[3] * fVar16 + param_2[4] * fVar17 + param_2[5] * fVar18, 0.0 < fVar19)) {
      fVar25 = (float10)(fVar7 * fVar8 * param_9);
      fVar24 = (float10)(fVar9 * fVar10 * param_9);
      local_20 = SUB84(_DAT_54470498 + (double)fVar19,0);
      if (DAT_544727ac == 0) {
        fVar26 = ((float10)*(byte *)(local_20 + 0xc + param_10) * (float10)0.00390625) /
                 (float10)local_48;
      }
      else {
        __adj_fdiv_m32((uint)local_48);
        fVar26 = extraout_ST0_00;
        fVar25 = extraout_ST1;
      }
      local_18 = SUB84((double)(fVar24 * fVar26 * (float10)255.0 + (float10)_DAT_54470458),0);
      local_10 = SUB84((double)(fVar25 * fVar26 * (float10)255.0 + (float10)_DAT_54470458),0);
      local_8 = SUB84((double)(fVar26 * (float10)(fVar11 * fVar12 * param_9) * (float10)255.0 +
                              (float10)_DAT_54470458),0);
      uVar23 = (param_4[1] & 0xfefefefe) +
               ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe);
      param_4[1] = uVar23;
      param_4[1] = 0x10100 - ((uVar23 & 0x1010100) >> 7) & 0xfefefe | uVar23;
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}


