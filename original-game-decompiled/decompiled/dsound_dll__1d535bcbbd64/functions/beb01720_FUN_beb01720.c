
/* ==== FUN_beb01720 @ beb01720 ==== 
 * signature: int __cdecl FUN_beb01720(int param_1, int param_2)
 * body: beb01720-beb0191c
 */

int __cdecl FUN_beb01720(int param_1,int param_2)

{
  uint *puVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 auVar10 [10];
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar7 = 0;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 8) = 0x40;
    *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0x168;
    *(undefined4 *)(param_1 + 0x28) = 0x168;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0x4e6e6b28;
    puVar8 = (undefined4 *)(param_1 + 8);
    puVar9 = (undefined4 *)(param_1 + 0x50);
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    if ((*(uint *)(*(int *)(param_1 + 4) + 0x1a8) & 8) != 0) {
      iVar6 = *(int *)(*(int *)(param_1 + 4) + 4);
      *(undefined4 *)(param_1 + 0xac) = 0;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      iVar5 = *(int *)(iVar6 + 0x4c);
      iVar6 = *(int *)(iVar6 + 0x44);
      *(undefined4 *)(iVar6 + 0x3c) = 0;
      *(undefined4 *)(iVar6 + 0x34) = 0;
      uVar3 = FUN_beaf2370(iVar5);
      *(undefined4 *)(iVar6 + 0x50) = uVar3;
      iVar6 = *(int *)(*(int *)(param_1 + 4) + 4);
      uVar4 = FUN_beaf2370(*(int *)(iVar6 + 0x4c));
      auVar10 = FUN_beb0b554(8.0 / (double)uVar4);
      iVar5 = *(int *)(param_1 + 4);
      *(float *)(*(int *)(iVar6 + 0x44) + 0x40) = (float)(float10)auVar10;
      iVar6 = *(int *)(iVar5 + 4);
      iVar5 = *(int *)(iVar6 + 0x44);
      iVar11 = *(int *)(iVar6 + 0x48);
      iVar6 = *(int *)(iVar6 + 0x4c);
      fVar2 = *(float *)(iVar5 + 0x40);
      *(undefined4 *)(iVar11 + 0x3c) = 0;
      *(undefined4 *)(iVar11 + 0x34) = 0;
      *(float *)(iVar5 + 0x44) = 1.0 / fVar2;
      uVar3 = FUN_beaf2370(iVar6);
      *(undefined4 *)(iVar11 + 0x50) = uVar3;
      iVar6 = *(int *)(*(int *)(param_1 + 4) + 4);
      uVar4 = FUN_beaf2370(*(int *)(iVar6 + 0x4c));
      auVar10 = FUN_beb0b554(8.0 / (double)uVar4);
      iVar5 = *(int *)(param_1 + 4);
      *(float *)(*(int *)(iVar6 + 0x48) + 0x40) = (float)(float10)auVar10;
      iVar6 = *(int *)(*(int *)(iVar5 + 4) + 0x48);
      *(float *)(iVar6 + 0x44) = 1.0 / *(float *)(iVar6 + 0x40);
    }
  }
  iVar6 = *(int *)(param_1 + 4);
  if ((*(uint *)(iVar6 + 0x1a8) & 8) == 0) {
    if (*(int *)(iVar6 + 0x18) == 0) {
      iVar7 = -0x7fffbfff;
    }
    else {
      iVar7 = FUN_beaf8010(*(int *)(iVar6 + 0x18),&DAT_beb0c720);
      if (iVar7 < 0) goto LAB_beb01909;
      iVar7 = FUN_beaf7f80();
    }
    if (-1 < iVar7) {
      puVar1 = (uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20);
      *puVar1 = *puVar1 | 0x2000;
    }
  }
  else {
    FUN_beaf2320(*(int *)(*(int *)(iVar6 + 4) + 0x4c));
    iVar14 = 0;
    iVar13 = 0;
    iVar12 = 1;
    iVar11 = 1;
    iVar6 = param_1;
    iVar5 = FUN_beb016e0(param_1);
    FUN_beb02960(iVar5,iVar6,iVar11,iVar12,iVar13,iVar14);
  }
LAB_beb01909:
  *(uint *)(param_1 + 0x4c) = (uint)(-1 < iVar7);
  return iVar7;
}


