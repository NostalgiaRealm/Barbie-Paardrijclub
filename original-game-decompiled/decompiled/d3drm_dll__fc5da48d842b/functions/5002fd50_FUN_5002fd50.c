
/* ==== FUN_5002fd50 @ 5002fd50 ==== 
 * signature: undefined4 __cdecl FUN_5002fd50(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5, uint * param_6, int param_7)
 * body: 5002fd50-5002feb1
 */

undefined4 __cdecl
FUN_5002fd50(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,uint *param_6,int param_7)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int local_408;
  int aiStack_400 [256];
  
  uVar3 = 0;
  do {
    aiStack_400[uVar3] = uVar3 * uVar3;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x100);
  uVar3 = FUN_50010e20(&DAT_50051720,param_7 * 2);
  if (uVar3 != 0) {
    return DAT_50051afc;
  }
  puVar7 = param_1;
  for (iVar4 = 0x8c61; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  puVar7 = param_2;
  for (iVar4 = 0x8c61; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  puVar7 = param_3;
  for (iVar4 = 0x8c61; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  puVar7 = param_4;
  for (iVar4 = 0x8c61; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  puVar7 = param_5;
  for (iVar4 = 0x8c61; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  if (param_7 != 0) {
    iVar4 = 0;
    local_408 = param_7;
    while( true ) {
      uVar3 = *param_6;
      param_6 = param_6 + 1;
      uVar5 = uVar3 >> 8 & 0xff;
      uVar6 = (uVar3 & 0xff0000) >> 0x10;
      uVar3 = uVar3 & 0xff;
      iVar4 = iVar4 + 2;
      iVar1 = (((int)uVar6 >> 3) * 0x21 + ((int)uVar5 >> 3)) * 0x21 + 0x463 + ((int)uVar3 >> 3);
      *(short *)(DAT_50051720 + -2 + iVar4) = (short)iVar1;
      param_1[iVar1] = param_1[iVar1] + 1;
      param_2[iVar1] = param_2[iVar1] + uVar6;
      param_3[iVar1] = param_3[iVar1] + uVar5;
      param_4[iVar1] = param_4[iVar1] + uVar3;
      local_408 = local_408 + -1;
      fVar2 = (float)(aiStack_400[uVar6] + aiStack_400[uVar3] + aiStack_400[uVar5]) +
              (float)param_5[iVar1];
      if (local_408 == 0) break;
      param_5[iVar1] = fVar2;
    }
    param_5[iVar1] = fVar2;
  }
  return 0;
}


