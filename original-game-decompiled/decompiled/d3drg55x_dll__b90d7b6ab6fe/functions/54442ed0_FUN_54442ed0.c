
/* ==== FUN_54442ed0 @ 54442ed0 ==== 
 * signature: undefined __cdecl FUN_54442ed0(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 54442ed0-54442fdb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54442ed0(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            uint param_8,float param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint local_14;
  
  fVar4 = *(float *)(param_6 + 0x14) * *(float *)(param_7 + 0xc) * param_9;
  if (fVar4 <= 0.004) {
    fVar4 = 0.004;
  }
  fVar1 = *(float *)(param_6 + 0x40);
  fVar2 = *(float *)(param_6 + 0x44);
  fVar3 = *(float *)(param_6 + 0x48);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar5 = *(float *)(param_2 + 0x10) * fVar2 * fVar4 +
            *(float *)(param_2 + 0xc) * fVar4 * fVar1 + *(float *)(param_2 + 0x14) * fVar3 * fVar4;
    if (fVar5 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      local_14 = SUB84((double)(fVar5 * 255.0 + (float)_DAT_5447f458),0);
      uVar6 = (param_8 & 0xfefefefe) + ((local_14 << 0x10 | local_14 << 8 | local_14) & 0xfefefefe);
      *param_4 = uVar6;
      *param_4 = 0x10100 - ((uVar6 & 0x1010100) >> 7) & 0xfefefe | uVar6;
    }
    param_4[1] = 0;
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}


