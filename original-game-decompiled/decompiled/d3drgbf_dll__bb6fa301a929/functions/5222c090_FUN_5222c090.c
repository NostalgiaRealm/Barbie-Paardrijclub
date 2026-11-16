
/* ==== FUN_5222c090 @ 5222c090 ==== 
 * signature: undefined4 __cdecl FUN_5222c090(int param_1, undefined4 param_2, int param_3, int param_4)
 * body: 5222c090-5222c111
 */

undefined4 __cdecl FUN_5222c090(int param_1,undefined4 param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  
  pfVar7 = *(float **)(param_4 + 4);
  iVar4 = *(int *)(param_4 + 8);
  pfVar6 = *(float **)(param_4 + 0xc);
  iVar5 = *(int *)(param_4 + 0x10);
  for (; param_3 != 0; param_3 = param_3 + -1) {
    fVar1 = *pfVar7;
    fVar2 = pfVar7[1];
    fVar3 = pfVar7[2];
    pfVar7 = (float *)((int)pfVar7 + iVar4);
    *pfVar6 = *(float *)(param_1 + 0x16c) * fVar2 +
              *(float *)(param_1 + 0x17c) * fVar3 + *(float *)(param_1 + 0x15c) * fVar1;
    pfVar6[1] = *(float *)(param_1 + 0x170) * fVar2 +
                *(float *)(param_1 + 0x180) * fVar3 + *(float *)(param_1 + 0x160) * fVar1;
    pfVar6[2] = *(float *)(param_1 + 0x174) * fVar2 +
                fVar1 * *(float *)(param_1 + 0x164) + *(float *)(param_1 + 0x184) * fVar3;
    pfVar6 = (float *)((int)pfVar6 + iVar5);
  }
  return 0;
}


