
/* ==== FUN_54443170 @ 54443170 ==== 
 * signature: undefined __cdecl FUN_54443170(int param_1, int param_2, int param_3, uint * param_4, int param_5, int param_6, int param_7, uint param_8, float param_9)
 * body: 54443170-544432ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_54443170(int param_1,int param_2,int param_3,uint *param_4,int param_5,int param_6,int param_7,
            uint param_8,float param_9)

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
  int local_18;
  int local_10;
  uint local_8;
  
  fVar7 = *(float *)(param_6 + 0x40);
  fVar8 = *(float *)(param_6 + 0x44);
  fVar9 = *(float *)(param_6 + 0x48);
  fVar1 = *(float *)(param_7 + 4);
  fVar2 = *(float *)(param_6 + 0xc);
  fVar3 = *(float *)(param_7 + 8);
  fVar4 = *(float *)(param_6 + 0x10);
  fVar5 = *(float *)(param_6 + 0x14);
  fVar6 = *(float *)(param_7 + 0xc);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    fVar10 = *(float *)(param_2 + 0x10) * fVar8 +
             *(float *)(param_2 + 0x14) * fVar9 + *(float *)(param_2 + 0xc) * fVar7;
    if (fVar10 <= 0.0) {
      *param_4 = param_8;
    }
    else {
      local_18 = SUB84((double)(fVar3 * fVar4 * param_9 * fVar10 * 255.0 + (float)_DAT_54465458),0);
      local_10 = SUB84((double)(fVar1 * fVar2 * param_9 * fVar10 * 255.0 + (float)_DAT_54465458),0);
      local_8 = SUB84((double)(fVar5 * fVar6 * param_9 * fVar10 * 255.0 + (float)_DAT_54465458),0);
      uVar11 = (param_8 & 0xfefefefe) + ((local_18 << 8 | local_10 << 0x10 | local_8) & 0xfefefefe);
      *param_4 = uVar11;
      *param_4 = 0x10100 - ((uVar11 & 0x1010100) >> 7) & 0xfefefe | uVar11;
    }
    param_4[1] = 0;
    param_2 = param_2 + param_3;
    param_4 = (uint *)((int)param_4 + param_5);
  }
  return;
}


