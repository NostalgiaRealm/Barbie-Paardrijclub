
/* ==== FUN_50029e70 @ 50029e70 ==== 
 * signature: undefined __cdecl FUN_50029e70(undefined4 * param_1, int param_2)
 * body: 50029e70-5002a054
 */

void __cdecl FUN_50029e70(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 *extraout_EDX_01;
  undefined4 *extraout_EDX_02;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  
  puVar8 = param_1;
  for (iVar6 = 0x16; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    param_1[4] = *(undefined4 *)(param_2 + 0x10);
    if (*(int *)(param_2 + 0x10) == 8) {
      param_1[2] = 1;
    }
    else {
      param_1[1] = 1;
    }
    param_1[3] = 1;
    param_1[0x15] = *(undefined4 *)(param_2 + 0x34);
  }
  else {
    *param_1 = 1;
    param_1[4] = *(undefined4 *)(param_2 + 0x10);
    param_1[3] = *(int *)(param_2 + 0x10) >> 3;
    uVar5 = *(uint *)(param_2 + 0x24);
    param_1[5] = uVar5;
    uVar1 = *(uint *)(param_2 + 0x28);
    param_1[6] = uVar1;
    uVar2 = *(uint *)(param_2 + 0x2c);
    param_1[7] = uVar2;
    uVar3 = *(uint *)(param_2 + 0x30);
    iVar6 = 0;
    param_1[8] = uVar3;
    for (uVar4 = uVar5; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1) {
      iVar6 = iVar6 + 1;
    }
    iVar7 = 0;
    for (; (uVar4 & 1) != 0; uVar4 = uVar4 >> 1) {
      iVar7 = iVar7 + 1;
    }
    param_1[0x11] = iVar7;
    param_1[9] = iVar6;
    iVar7 = 0;
    if (DAT_5004fce4 == 0) {
      fVar9 = (float10)255.0 / (float10)(uVar5 >> ((byte)iVar6 & 0x1f));
      uVar5 = uVar1;
    }
    else {
      uVar5 = __adj_fdivr_m32(0x437f0000);
      iVar7 = extraout_ECX;
      param_1 = extraout_EDX;
      fVar9 = extraout_ST0;
    }
    param_1[0xd] = (float)fVar9;
    uVar4 = uVar1;
    while ((uVar4 & 1) == 0) {
      iVar7 = iVar7 + 1;
      uVar5 = uVar5 >> 1;
      uVar4 = uVar5;
    }
    iVar6 = 0;
    for (; (uVar5 & 1) != 0; uVar5 = uVar5 >> 1) {
      iVar6 = iVar6 + 1;
    }
    param_1[0x12] = iVar6;
    param_1[10] = iVar7;
    iVar6 = 0;
    if (DAT_5004fce4 == 0) {
      fVar9 = (float10)255.0 / (float10)(uVar1 >> ((byte)iVar7 & 0x1f));
      uVar5 = uVar2;
    }
    else {
      uVar5 = __adj_fdivr_m32(0x437f0000);
      iVar6 = extraout_ECX_00;
      param_1 = extraout_EDX_00;
      fVar9 = extraout_ST0_00;
    }
    param_1[0xe] = (float)fVar9;
    uVar1 = uVar2;
    while ((uVar1 & 1) == 0) {
      iVar6 = iVar6 + 1;
      uVar5 = uVar5 >> 1;
      uVar1 = uVar5;
    }
    iVar7 = 0;
    for (; (uVar5 & 1) != 0; uVar5 = uVar5 >> 1) {
      iVar7 = iVar7 + 1;
    }
    param_1[0x13] = iVar7;
    param_1[0xb] = iVar6;
    iVar7 = 0;
    if (DAT_5004fce4 == 0) {
      fVar9 = (float10)255.0 / (float10)(uVar2 >> ((byte)iVar6 & 0x1f));
    }
    else {
      __adj_fdivr_m32(0x437f0000);
      iVar7 = extraout_ECX_01;
      param_1 = extraout_EDX_01;
      fVar9 = extraout_ST0_01;
    }
    param_1[0xf] = (float)fVar9;
    uVar5 = uVar3;
    if (uVar3 != 0) {
      for (; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1) {
        iVar7 = iVar7 + 1;
      }
      iVar6 = 0;
      for (; (uVar5 & 1) != 0; uVar5 = uVar5 >> 1) {
        iVar6 = iVar6 + 1;
      }
      param_1[0x14] = iVar6;
      param_1[0xc] = iVar7;
      if (DAT_5004fce4 == 0) {
        fVar9 = (float10)255.0 / (float10)(uVar3 >> ((byte)iVar7 & 0x1f));
      }
      else {
        __adj_fdivr_m32(0x437f0000);
        param_1 = extraout_EDX_02;
        fVar9 = extraout_ST0_02;
      }
      param_1[0x10] = (float)fVar9;
      return;
    }
  }
  return;
}


