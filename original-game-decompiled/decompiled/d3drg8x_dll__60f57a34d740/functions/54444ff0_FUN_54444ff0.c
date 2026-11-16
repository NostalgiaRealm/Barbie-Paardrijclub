
/* ==== FUN_54444ff0 @ 54444ff0 ==== 
 * signature: undefined __cdecl FUN_54444ff0(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 54444ff0-54445480
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54444ff0(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  uint uVar32;
  float10 fVar33;
  float10 extraout_ST0;
  float10 fVar34;
  float10 fVar35;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float local_a0;
  int local_38;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar14 = *(float *)(param_6 + 0x28);
  fVar15 = *(float *)(param_6 + 0x2c);
  fVar16 = *(float *)(param_6 + 0x30);
  fVar17 = *(float *)(param_6 + 0x4c);
  fVar18 = *(float *)(param_6 + 0x50);
  fVar19 = *(float *)(param_6 + 0x54);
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
  fVar20 = *(float *)(param_6 + 0x40);
  fVar21 = *(float *)(param_6 + 0x44);
  fVar22 = *(float *)(param_6 + 0x48);
  fVar23 = *(float *)(param_6 + 0x74);
  fVar24 = *(float *)(param_6 + 0x88);
  fVar25 = *(float *)(param_6 + 0x8c);
  fVar26 = *(float *)(param_6 + 0x78);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar27 = fVar14 - *param_2;
    fVar28 = fVar15 - param_2[1];
    fVar29 = fVar16 - param_2[2];
    fVar33 = FUN_54443ea0(fVar27,fVar28,fVar29);
    fVar13 = (float)fVar33;
    if ((((float10)0.0 < fVar33) && (fVar13 <= fVar23)) &&
       (fVar30 = param_2[4] * fVar15 + param_2[5] * fVar16 + param_2[3] * fVar14, 0.0 < fVar30)) {
      fVar31 = SQRT(fVar13);
      if (DAT_544727ec == 0) {
        fVar33 = ((float10)fVar27 * (float10)fVar20 +
                 (float10)fVar28 * (float10)fVar21 + (float10)fVar29 * (float10)fVar22) /
                 (float10)fVar31;
      }
      else {
        __adj_fdiv_m32((uint)fVar31);
        fVar33 = extraout_ST0;
      }
      if ((float10)fVar25 < fVar33) {
        if ((float)fVar33 <= fVar24) {
          local_a0 = 1.0 - (fVar24 - (float)fVar33) * fVar26;
        }
        else {
          local_a0 = 1.0;
        }
        fVar13 = *(float *)(param_6 + 0x84) * fVar13 + *(float *)(param_6 + 0x80) * fVar31 +
                 *(float *)(param_6 + 0x7c);
        if (fVar13 <= 1.0) {
          fVar13 = 1.0;
        }
        if (DAT_544727ec == 0) {
          fVar33 = ((float10)local_a0 * (float10)fVar30) / ((float10)fVar13 * (float10)fVar31);
        }
        else {
          fVar33 = FUN_5445c617();
        }
        local_a0 = (float)fVar33;
        if ((float10)1.0 < fVar33) {
          local_a0 = 1.0;
        }
        local_38 = SUB84((double)(fVar3 * fVar4 * param_9 * local_a0 * 255.0 + (float)_DAT_5446f458)
                         ,0);
        local_30 = SUB84((double)(fVar1 * fVar2 * param_9 * local_a0 * 255.0 + (float)_DAT_5446f458)
                         ,0);
        local_28 = SUB84((double)(fVar5 * fVar6 * param_9 * local_a0 * 255.0 + (float)_DAT_5446f458)
                         ,0);
        uVar32 = (*param_4 & 0xfefefefe) +
                 ((local_38 << 8 | local_30 << 0x10 | local_28) & 0xfefefefe);
        *param_4 = uVar32;
        *param_4 = 0x10100 - ((uVar32 & 0x1010100) >> 7) & 0xfefefe | uVar32;
        if ((param_10 != 0) &&
           (fVar27 = param_2[3] * fVar17 + param_2[4] * fVar18 + param_2[5] * fVar19, 0.0 < fVar27))
        {
          fVar33 = (float10)(fVar7 * fVar8 * param_9);
          fVar34 = (float10)(fVar9 * fVar10 * param_9);
          local_20 = SUB84(_DAT_5446f498 + (double)fVar27,0);
          if (DAT_544727ec == 0) {
            fVar35 = ((float10)*(byte *)(local_20 + 0xc + param_10) * (float10)0.00390625) /
                     (float10)fVar13;
          }
          else {
            __adj_fdiv_m32((uint)fVar13);
            fVar35 = extraout_ST0_00;
            fVar33 = extraout_ST1;
          }
          fVar35 = fVar35 * (float10)local_a0;
          local_18 = SUB84((double)(fVar34 * fVar35 * (float10)255.0 + (float10)_DAT_5446f458),0);
          local_10 = SUB84((double)(fVar33 * fVar35 * (float10)255.0 + (float10)_DAT_5446f458),0);
          local_8 = SUB84((double)(fVar35 * (float10)(fVar11 * fVar12 * param_9) * (float10)255.0 +
                                  (float10)_DAT_5446f458),0);
          uVar32 = (param_4[1] & 0xfefefefe) +
                   ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe);
          param_4[1] = uVar32;
          param_4[1] = 0x10100 - ((uVar32 & 0x1010100) >> 7) & 0xfefefe | uVar32;
        }
      }
    }
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}


