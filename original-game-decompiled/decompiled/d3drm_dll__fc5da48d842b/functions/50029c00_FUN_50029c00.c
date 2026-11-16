
/* ==== FUN_50029c00 @ 50029c00 ==== 
 * signature: undefined __cdecl FUN_50029c00(undefined4 * param_1, int param_2)
 * body: 50029c00-50029dfb
 */

void __cdecl FUN_50029c00(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 *extraout_EDX;
  undefined4 *extraout_EDX_00;
  undefined4 *extraout_EDX_01;
  undefined4 *extraout_EDX_02;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  
  puVar7 = param_1;
  for (iVar5 = 0x16; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  if ((*(uint *)(param_2 + 0x4c) & 0x28) == 0) {
    *param_1 = 1;
    param_1[4] = *(undefined4 *)(param_2 + 0x54);
    param_1[3] = *(uint *)(param_2 + 0x54) >> 3;
    uVar3 = *(uint *)(param_2 + 0x58);
    param_1[5] = uVar3;
    uVar4 = *(uint *)(param_2 + 0x5c);
    param_1[6] = uVar4;
    uVar1 = *(uint *)(param_2 + 0x60);
    param_1[7] = uVar1;
    if ((*(uint *)(param_2 + 0x4c) & 1) == 0) {
      param_1[8] = 0;
    }
    else {
      param_1[8] = *(undefined4 *)(param_2 + 100);
    }
    iVar5 = 0;
    for (uVar2 = uVar3; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1) {
      iVar5 = iVar5 + 1;
    }
    iVar6 = 0;
    for (; (uVar2 & 1) != 0; uVar2 = uVar2 >> 1) {
      iVar6 = iVar6 + 1;
    }
    param_1[0x11] = iVar6;
    param_1[9] = iVar5;
    iVar6 = 0;
    if (DAT_5004fce4 == 0) {
      fVar8 = (float10)255.0 / (float10)(uVar3 >> ((byte)iVar5 & 0x1f));
      uVar3 = uVar4;
    }
    else {
      uVar3 = __adj_fdivr_m32(0x437f0000);
      iVar6 = extraout_ECX;
      param_1 = extraout_EDX;
      fVar8 = extraout_ST0;
    }
    param_1[0xd] = (float)fVar8;
    uVar2 = uVar4;
    while ((uVar2 & 1) == 0) {
      iVar6 = iVar6 + 1;
      uVar3 = uVar3 >> 1;
      uVar2 = uVar3;
    }
    iVar5 = 0;
    for (; (uVar3 & 1) != 0; uVar3 = uVar3 >> 1) {
      iVar5 = iVar5 + 1;
    }
    param_1[0x12] = iVar5;
    param_1[10] = iVar6;
    iVar5 = 0;
    if (DAT_5004fce4 == 0) {
      fVar8 = (float10)255.0 / (float10)(uVar4 >> ((byte)iVar6 & 0x1f));
      uVar3 = uVar1;
    }
    else {
      uVar3 = __adj_fdivr_m32(0x437f0000);
      iVar5 = extraout_ECX_00;
      param_1 = extraout_EDX_00;
      fVar8 = extraout_ST0_00;
    }
    param_1[0xe] = (float)fVar8;
    uVar4 = uVar1;
    while ((uVar4 & 1) == 0) {
      iVar5 = iVar5 + 1;
      uVar3 = uVar3 >> 1;
      uVar4 = uVar3;
    }
    iVar6 = 0;
    for (; (uVar3 & 1) != 0; uVar3 = uVar3 >> 1) {
      iVar6 = iVar6 + 1;
    }
    param_1[0x13] = iVar6;
    param_1[0xb] = iVar5;
    iVar6 = 0;
    uVar3 = param_1[8];
    if (DAT_5004fce4 == 0) {
      fVar8 = (float10)255.0 / (float10)(uVar1 >> ((byte)iVar5 & 0x1f));
    }
    else {
      __adj_fdivr_m32(0x437f0000);
      iVar6 = extraout_ECX_01;
      param_1 = extraout_EDX_01;
      fVar8 = extraout_ST0_01;
    }
    param_1[0xf] = (float)fVar8;
    uVar4 = uVar3;
    if (uVar3 != 0) {
      for (; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1) {
        iVar6 = iVar6 + 1;
      }
      iVar5 = 0;
      for (; (uVar4 & 1) != 0; uVar4 = uVar4 >> 1) {
        iVar5 = iVar5 + 1;
      }
      param_1[0x14] = iVar5;
      param_1[0xc] = iVar6;
      if (DAT_5004fce4 == 0) {
        fVar8 = (float10)255.0 / (float10)(uVar3 >> ((byte)iVar6 & 0x1f));
      }
      else {
        __adj_fdivr_m32(0x437f0000);
        param_1 = extraout_EDX_02;
        fVar8 = extraout_ST0_02;
      }
      param_1[0x10] = (float)fVar8;
      return;
    }
  }
  else {
    param_1[3] = 1;
    iVar5 = (-(uint)((*(uint *)(param_2 + 0x4c) & 0x20) == 0) & 0xffffff10) + 0x100;
    param_1[0x15] = iVar5;
    if (iVar5 == 0x100) {
      param_1[2] = 1;
      return;
    }
    param_1[1] = 1;
  }
  return;
}


