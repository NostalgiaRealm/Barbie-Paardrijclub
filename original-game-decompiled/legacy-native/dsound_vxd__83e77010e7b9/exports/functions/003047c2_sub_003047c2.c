
/* ==== sub_003047c2 @ 003047c2 ==== 
 * signature: undefined sub_003047c2(void)
 * body: 003047c2-00304a14
 */

bool sub_003047c2(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  short sVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint local_18;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_18 = 0x80000000;
  piVar11 = (int *)*param_4;
  while ((piVar11 < param_5 && (0 < (int)param_2))) {
    pbVar4 = (byte *)*param_6;
    local_18 = local_18 + param_1[0x17];
    bVar3 = *pbVar4;
    iVar5 = param_1[0x18];
    *param_6 = (uint)(pbVar4 + iVar5);
    if (local_18 < (uint)param_1[0x17]) {
      *param_6 = (uint)(pbVar4 + iVar5 + 1);
    }
    sVar12 = (short)(param_1[0x10] * (bVar3 - 0x80) * 0x100 >> 0x10);
    piVar6 = *(int **)(param_1[4] + 0x44);
    iVar5 = piVar6[2];
    uVar16 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar5 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar5 - 1U & uVar16) * 4);
    uVar14 = iVar5 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar5 + 1U & uVar16;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar5 = *(int *)(iVar7 + (uVar14 & uVar16) * 4);
    iVar8 = *(int *)(iVar7 + (uVar14 - 1 & uVar16) * 4);
    iVar7 = *(int *)(iVar7 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar13 = piVar6[5];
    iVar10 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar9 + iVar13 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar13 * 8) = iVar10;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_14 = (short)(int)ROUND((float)(iVar5 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar8) * fVar1);
    *piVar11 = *piVar11 + (int)local_14;
    piVar6 = *(int **)(param_1[4] + 0x48);
    iVar5 = piVar6[2];
    uVar16 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar5 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar5 - 1U & uVar16) * 4);
    uVar14 = iVar5 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar5 + 1U & uVar16;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar5 = *(int *)(iVar7 + (uVar14 & uVar16) * 4);
    iVar8 = *(int *)(iVar7 + (uVar14 - 1 & uVar16) * 4);
    iVar7 = *(int *)(iVar7 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar13 = piVar6[5];
    iVar10 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar9 + iVar13 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar13 * 8) = iVar10;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_10 = (short)(int)ROUND((float)(iVar5 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar8) * fVar1);
    piVar11[1] = piVar11[1] + (int)local_10;
    uVar14 = *param_6;
    param_2 = pbVar4 + ((int)param_2 - uVar14);
    if (param_3 <= uVar14) {
      *param_6 = uVar14 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar11 = piVar11 + 2;
  }
  *param_4 = piVar11;
  return (int)param_2 < 1;
}


