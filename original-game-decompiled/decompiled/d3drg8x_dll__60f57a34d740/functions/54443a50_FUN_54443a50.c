
/* ==== FUN_54443a50 @ 54443a50 ==== 
 * signature: undefined __cdecl FUN_54443a50(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 54443a50-54443d09
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54443a50(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            undefined4 param_8,float param_9,int param_10)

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
  double dVar20;
  uint uVar21;
  int local_40;
  int local_30;
  uint local_28;
  int local_20;
  int local_18;
  int local_10;
  uint local_8;
  
  fVar13 = *(float *)(param_6 + 0x40);
  fVar14 = *(float *)(param_6 + 0x44);
  fVar15 = *(float *)(param_6 + 0x48);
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
    fVar19 = *(float *)(param_2 + 0xc) * fVar13 +
             *(float *)(param_2 + 0x10) * fVar14 + *(float *)(param_2 + 0x14) * fVar15;
    if (0.0 < fVar19) {
      local_40 = SUB84((double)(fVar3 * fVar4 * param_9 * fVar19 * 255.0 + (float)_DAT_5446f458),0);
      local_30 = SUB84((double)(fVar1 * fVar2 * param_9 * fVar19 * 255.0 + (float)_DAT_5446f458),0);
      local_28 = SUB84((double)(fVar5 * fVar6 * param_9 * fVar19 * 255.0 + (float)_DAT_5446f458),0);
      uVar21 = (*param_4 & 0xfefefefe) +
               ((local_40 << 8 | local_30 << 0x10 | local_28) & 0xfefefefe);
      *param_4 = uVar21;
      *param_4 = 0x10100 - ((uVar21 & 0x1010100) >> 7) & 0xfefefe | uVar21;
      fVar19 = *(float *)(param_2 + 0xc) * fVar16 +
               *(float *)(param_2 + 0x10) * fVar17 + *(float *)(param_2 + 0x14) * fVar18;
      if (0.0 < fVar19) {
        local_20 = SUB84((double)((float)_DAT_5446f498 + fVar19),0);
        dVar20 = (double)*(byte *)(local_20 + 0xc + param_10) * 0.00390625;
        local_18 = SUB84((double)(fVar9 * fVar10 * param_9) * dVar20 * 255.0 + _DAT_5446f458,0);
        local_8 = SUB84(dVar20 * (double)(fVar11 * fVar12 * param_9) * 255.0 + _DAT_5446f458,0);
        local_10 = SUB84((double)(fVar7 * fVar8 * param_9) * dVar20 * 255.0 + _DAT_5446f458,0);
        uVar21 = (param_4[1] & 0xfefefefe) +
                 ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe);
        param_4[1] = uVar21;
        param_4[1] = 0x10100 - ((uVar21 & 0x1010100) >> 7) & 0xfefefe | uVar21;
      }
    }
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}


