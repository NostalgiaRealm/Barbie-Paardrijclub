
/* ==== relocation_candidate_00304a15 @ 00304a15 ==== 
 * signature: undefined relocation_candidate_00304a15(void)
 * body: 00304a15-00304c82
 */

bool relocation_candidate_00304a15
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint local_28;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_28 = 0x80000000;
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < (int)param_2))) {
    pbVar5 = (byte *)*param_6;
    local_28 = local_28 + param_1[0x17];
    bVar3 = *pbVar5;
    bVar4 = pbVar5[1];
    if (local_28 < (uint)param_1[0x17]) {
      iVar11 = param_1[0x19];
    }
    else {
      iVar11 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar5 + iVar11);
    iVar11 = param_1[4];
    piVar6 = *(int **)(iVar11 + 0x44);
    iVar7 = piVar6[2];
    uVar18 = piVar6[1] - 1;
    iVar8 = *piVar6;
    sVar12 = (short)(((int)(param_1[0xe] * (bVar3 - 0x80) * 0x100) >> 0x10) +
                     ((int)(param_1[0xf] * (bVar4 - 0x80) * 0x100) >> 0x10) >> 1);
    iVar9 = piVar6[0x16];
    *(int *)(iVar8 + iVar7 * 4) = (int)sVar12 + *(int *)(iVar8 + (iVar7 - 1U & uVar18) * 4);
    uVar15 = iVar7 - iVar9;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar7 + 1U & uVar18;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar7 = *(int *)(iVar8 + (uVar15 & uVar18) * 4);
    iVar9 = *(int *)(iVar8 + (uVar15 - 1 & uVar18) * 4);
    iVar8 = *(int *)(iVar8 + (uVar15 - 0x20 & uVar18) * 4);
    iVar16 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar14 = piVar6[3];
    iVar13 = piVar6[5];
    iVar17 = piVar6[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar14 + iVar13 * 8) = piVar6[0xd];
      iVar16 = piVar6[4];
      *(int *)(iVar14 + 4 + iVar13 * 8) = iVar17;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar16 = 0;
    }
    piVar6[6] = iVar16;
    local_14 = (short)(int)ROUND((float)(iVar7 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar7 - iVar9) * fVar1);
    piVar6 = *(int **)(iVar11 + 0x48);
    iVar11 = piVar6[2];
    uVar18 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar11 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar11 - 1U & uVar18) * 4);
    uVar15 = iVar11 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar11 + 1U & uVar18;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar11 = *(int *)(iVar7 + (uVar15 & uVar18) * 4);
    iVar8 = *(int *)(iVar7 + (uVar15 - 1 & uVar18) * 4);
    iVar7 = *(int *)(iVar7 + (uVar15 - 0x20 & uVar18) * 4);
    iVar17 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar14 = piVar6[5];
    iVar13 = piVar6[0xf];
    if (0x7f < iVar17) {
      *(int *)(iVar9 + iVar14 * 8) = piVar6[0xd];
      iVar17 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar14 * 8) = iVar13;
      iVar14 = iVar14 + 1;
      if (iVar17 <= iVar14) {
        iVar14 = 0;
      }
      piVar6[5] = iVar14;
      iVar17 = 0;
    }
    piVar6[6] = iVar17;
    local_10 = (short)(int)ROUND((float)(iVar11 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar11 - iVar8) * fVar1);
    *piVar10 = *piVar10 + (int)local_14;
    piVar10[1] = piVar10[1] + (int)local_10;
    uVar15 = *param_6;
    param_2 = pbVar5 + ((int)param_2 - uVar15);
    if (param_3 <= uVar15) {
      *param_6 = uVar15 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return (int)param_2 < 1;
}


