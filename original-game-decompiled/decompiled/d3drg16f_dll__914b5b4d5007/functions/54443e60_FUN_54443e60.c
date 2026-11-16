
/* ==== FUN_54443e60 @ 54443e60 ==== 
 * signature: undefined __cdecl FUN_54443e60(int param_1, float * param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 54443e60-54443fe4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54443e60(int param_1,float *param_2,int param_3,uint *param_4,int param_5,int param_6,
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
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  uint local_8;
  
  fVar3 = *(float *)(param_6 + 0x28);
  fVar4 = *(float *)(param_6 + 0x2c);
  fVar5 = *(float *)(param_6 + 0x30);
  fVar1 = *(float *)(param_7 + 0xc);
  fVar2 = *(float *)(param_6 + 0x14);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar6 = fVar3 - *param_2;
    fVar7 = fVar4 - param_2[1];
    fVar8 = fVar5 - param_2[2];
    fVar9 = param_2[4] * fVar7 + param_2[5] * fVar8 + param_2[3] * fVar6;
    if (fVar9 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      fVar11 = FUN_54443ff0(fVar6,fVar7,fVar8);
      fVar12 = (float10)*(float *)(param_6 + 0x80) * (float10)(float)SQRT(fVar11) +
               (float10)*(float *)(param_6 + 0x84) * (float10)(float)fVar11 +
               (float10)*(float *)(param_6 + 0x7c);
      if (fVar12 <= (float10)1.0) {
        fVar12 = (float10)1.0;
      }
      if (DAT_544727ac == 0) {
        fVar12 = ((float10)(fVar1 * fVar2 * param_9) * (float10)fVar9) /
                 (fVar12 * (float10)(float)SQRT(fVar11));
      }
      else {
        fVar12 = FUN_5445c297();
      }
      local_8 = SUB84((double)(fVar12 * (float10)255.0 + (float10)_DAT_54470458),0);
      uVar10 = (param_8 & 0xfefefefe) + ((local_8 << 0x10 | local_8 << 8 | local_8) & 0xfefefefe);
      *param_4 = uVar10;
      *param_4 = 0x10100 - ((uVar10 & 0x1010100) >> 7) & 0xfefefe | uVar10;
    }
    param_4[1] = 0;
    param_2 = (float *)((int)param_2 + param_3);
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}


