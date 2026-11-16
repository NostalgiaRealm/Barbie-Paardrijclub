
/* ==== FUN_544436a0 @ 544436a0 ==== 
 * signature: undefined __cdecl FUN_544436a0(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, undefined4 param_8, float param_9, int param_10)
 * body: 544436a0-54443886
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_544436a0(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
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
  uint uVar11;
  uint local_3c;
  int local_10;
  uint local_8;
  
  fVar6 = *(float *)(param_6 + 0x4c);
  fVar7 = *(float *)(param_6 + 0x50);
  fVar8 = *(float *)(param_6 + 0x54);
  fVar1 = *(float *)(param_7 + 0x2c);
  fVar2 = *(float *)(param_6 + 0x14);
  fVar9 = *(float *)(param_7 + 0xc) * *(float *)(param_6 + 0x14) * param_9;
  if (fVar9 <= 0.004) {
    fVar9 = 0.004;
  }
  fVar3 = *(float *)(param_6 + 0x40);
  fVar4 = *(float *)(param_6 + 0x44);
  fVar5 = *(float *)(param_6 + 0x48);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar10 = *(float *)(param_2 + 0xc) * fVar9 * fVar3 +
             *(float *)(param_2 + 0x10) * fVar4 * fVar9 + *(float *)(param_2 + 0x14) * fVar5 * fVar9
    ;
    if (0.0 < fVar10) {
      local_3c = SUB84((double)(fVar10 * 255.0 + (float)_DAT_54465458),0);
      uVar11 = (*param_4 & 0xfefefefe) +
               ((local_3c << 0x10 | local_3c << 8 | local_3c) & 0xfefefefe);
      *param_4 = uVar11;
      *param_4 = 0x10100 - ((uVar11 & 0x1010100) >> 7) & 0xfefefe | uVar11;
      fVar10 = *(float *)(param_2 + 0xc) * fVar6 +
               *(float *)(param_2 + 0x10) * fVar7 + *(float *)(param_2 + 0x14) * fVar8;
      if (0.0 < fVar10) {
        local_10 = SUB84((double)((float)_DAT_54465498 + fVar10),0);
        local_8 = SUB84((double)*(byte *)(local_10 + 0xc + param_10) * 0.00390625 *
                        (double)(fVar1 * fVar2 * param_9) * 255.0 + _DAT_54465458,0);
        uVar11 = (param_4[1] & 0xfefefefe) +
                 ((local_8 << 0x10 | local_8 << 8 | local_8) & 0xfefefefe);
        param_4[1] = uVar11;
        param_4[1] = 0x10100 - ((uVar11 & 0x1010100) >> 7) & 0xfefefe | uVar11;
      }
    }
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}


