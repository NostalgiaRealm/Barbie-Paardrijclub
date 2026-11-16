
/* ==== sub_00303a3d @ 00303a3d ==== 
 * signature: undefined sub_00303a3d(void)
 * body: 00303a3d-00303c8e
 */

bool sub_00303a3d(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar11 = (int *)*param_4;
  while ((piVar11 < param_5 && (0 < (int)param_2))) {
    pbVar5 = (byte *)*param_6;
    bVar3 = *pbVar5;
    bVar4 = pbVar5[1];
    *param_6 = (uint)(pbVar5 + 2);
    iVar6 = param_1[4];
    piVar7 = *(int **)(iVar6 + 0x44);
    iVar8 = piVar7[2];
    uVar18 = piVar7[1] - 1;
    iVar9 = *piVar7;
    sVar12 = (short)(((int)(param_1[0xf] * (bVar4 - 0x80) * 0x100) >> 0x10) +
                     ((int)(param_1[0xe] * (bVar3 - 0x80) * 0x100) >> 0x10) >> 1);
    iVar10 = piVar7[0x16];
    *(int *)(iVar9 + iVar8 * 4) = (int)sVar12 + *(int *)(iVar9 + (iVar8 - 1U & uVar18) * 4);
    uVar15 = iVar8 - iVar10;
    piVar7[0xd] = (int)((float)piVar7[0xd] * (float)piVar7[0x12]);
    piVar7[2] = iVar8 + 1U & uVar18;
    piVar7[0xf] = (int)((float)piVar7[0xf] * (float)piVar7[0x13]);
    iVar8 = *(int *)(iVar9 + (uVar15 & uVar18) * 4);
    iVar10 = *(int *)(iVar9 + (uVar15 - 1 & uVar18) * 4);
    iVar9 = *(int *)(iVar9 + (uVar15 - 0x20 & uVar18) * 4);
    iVar16 = piVar7[6] + 1;
    fVar1 = (float)piVar7[0xd];
    fVar2 = (float)piVar7[0xf];
    iVar14 = piVar7[3];
    iVar13 = piVar7[5];
    iVar17 = piVar7[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar14 + iVar13 * 8) = piVar7[0xd];
      iVar16 = piVar7[4];
      *(int *)(iVar14 + 4 + iVar13 * 8) = iVar17;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar7[5] = iVar13;
      iVar16 = 0;
    }
    piVar7[6] = iVar16;
    local_14 = (short)(int)ROUND((float)(iVar8 - iVar9 >> 5) * fVar2 +
                                 (float)(iVar8 - iVar10) * fVar1);
    piVar7 = *(int **)(iVar6 + 0x48);
    iVar6 = piVar7[2];
    uVar18 = piVar7[1] - 1;
    iVar8 = *piVar7;
    iVar9 = piVar7[0x16];
    *(int *)(iVar8 + iVar6 * 4) = (int)sVar12 + *(int *)(iVar8 + (iVar6 - 1U & uVar18) * 4);
    uVar15 = iVar6 - iVar9;
    piVar7[0xd] = (int)((float)piVar7[0xd] * (float)piVar7[0x12]);
    piVar7[2] = iVar6 + 1U & uVar18;
    piVar7[0xf] = (int)((float)piVar7[0xf] * (float)piVar7[0x13]);
    iVar6 = *(int *)(iVar8 + (uVar15 & uVar18) * 4);
    iVar9 = *(int *)(iVar8 + (uVar15 - 1 & uVar18) * 4);
    iVar8 = *(int *)(iVar8 + (uVar15 - 0x20 & uVar18) * 4);
    iVar17 = piVar7[6] + 1;
    fVar1 = (float)piVar7[0xd];
    fVar2 = (float)piVar7[0xf];
    iVar10 = piVar7[3];
    iVar14 = piVar7[5];
    iVar13 = piVar7[0xf];
    if (0x7f < iVar17) {
      *(int *)(iVar10 + iVar14 * 8) = piVar7[0xd];
      iVar17 = piVar7[4];
      *(int *)(iVar10 + 4 + iVar14 * 8) = iVar13;
      iVar14 = iVar14 + 1;
      if (iVar17 <= iVar14) {
        iVar14 = 0;
      }
      piVar7[5] = iVar14;
      iVar17 = 0;
    }
    piVar7[6] = iVar17;
    local_10 = (short)(int)ROUND((float)(iVar6 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar9) * fVar1);
    *piVar11 = *piVar11 + (int)local_14;
    piVar11[1] = piVar11[1] + (int)local_10;
    uVar15 = *param_6;
    param_2 = pbVar5 + ((int)param_2 - uVar15);
    if (param_3 <= uVar15) {
      *param_6 = uVar15 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar11 = piVar11 + 2;
  }
  *param_4 = piVar11;
  return (int)param_2 < 1;
}


