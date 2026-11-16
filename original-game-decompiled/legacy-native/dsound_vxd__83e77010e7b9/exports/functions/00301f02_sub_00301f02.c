
/* ==== sub_00301f02 @ 00301f02 ==== 
 * signature: undefined sub_00301f02(void)
 * body: 00301f02-0030211e
 */

bool sub_00301f02(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar11 = (int *)*param_4;
  while ((piVar11 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    sVar3 = *psVar4;
    *param_6 = (uint)(psVar4 + 1);
    piVar5 = *(int **)(param_1[4] + 0x44);
    iVar6 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar7 = *piVar5;
    iVar8 = piVar5[0x16];
    *(int *)(iVar7 + iVar6 * 4) = (int)sVar3 + *(int *)(iVar7 + (iVar6 - 1U & uVar15) * 4);
    uVar13 = iVar6 - iVar8;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar6 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar6 = *(int *)(iVar7 + (uVar13 & uVar15) * 4);
    iVar8 = *(int *)(iVar7 + (uVar13 - 1 & uVar15) * 4);
    iVar7 = *(int *)(iVar7 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar9 = piVar5[3];
    iVar12 = piVar5[5];
    iVar10 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar9 + iVar12 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar9 + 4 + iVar12 * 8) = iVar10;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_14 = (short)(int)ROUND((float)(iVar6 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar8) * fVar1);
    *piVar11 = *piVar11 + (int)local_14;
    piVar5 = *(int **)(param_1[4] + 0x48);
    iVar6 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar7 = *piVar5;
    iVar8 = piVar5[0x16];
    *(int *)(iVar7 + iVar6 * 4) = (int)sVar3 + *(int *)(iVar7 + (iVar6 - 1U & uVar15) * 4);
    uVar13 = iVar6 - iVar8;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar6 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar6 = *(int *)(iVar7 + (uVar13 & uVar15) * 4);
    iVar8 = *(int *)(iVar7 + (uVar13 - 1 & uVar15) * 4);
    iVar7 = *(int *)(iVar7 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar9 = piVar5[3];
    iVar12 = piVar5[5];
    iVar10 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar9 + iVar12 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar9 + 4 + iVar12 * 8) = iVar10;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_10 = (short)(int)ROUND((float)(iVar6 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar8) * fVar1);
    piVar11[1] = piVar11[1] + (int)local_10;
    uVar13 = *param_6;
    param_2 = (int)psVar4 + (param_2 - uVar13);
    if (param_3 <= uVar13) {
      *param_6 = uVar13 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar11 = piVar11 + 2;
  }
  *param_4 = piVar11;
  return param_2 < 1;
}


