
/* ==== sub_00302963 @ 00302963 ==== 
 * signature: undefined sub_00302963(void)
 * body: 00302963-00302bb1
 */

bool sub_00302963(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint local_18;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_18 = 0x80000000;
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    local_18 = local_18 + param_1[0x17];
    sVar11 = (*pbVar3 - 0x80) * 0x100;
    iVar4 = param_1[0x18];
    *param_6 = (uint)(pbVar3 + iVar4);
    if (local_18 < (uint)param_1[0x17]) {
      *param_6 = (uint)(pbVar3 + iVar4 + 1);
    }
    piVar5 = *(int **)(param_1[4] + 0x44);
    iVar4 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar4 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar4 - 1U & uVar15) * 4);
    uVar13 = iVar4 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar4 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar4 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar15) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar12 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar8 + iVar12 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar9;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_14 = (short)(int)ROUND((float)(iVar4 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar4 - iVar7) * fVar1);
    *piVar10 = *piVar10 + (int)local_14;
    piVar5 = *(int **)(param_1[4] + 0x48);
    iVar4 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar4 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar4 - 1U & uVar15) * 4);
    uVar13 = iVar4 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar4 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar4 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar15) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar12 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar8 + iVar12 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar9;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_10 = (short)(int)ROUND((float)(iVar4 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar4 - iVar7) * fVar1);
    piVar10[1] = piVar10[1] + (int)local_10;
    uVar13 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar13);
    if (param_3 <= uVar13) {
      *param_6 = uVar13 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return (int)param_2 < 1;
}


