
/* ==== relocation_candidate_00302e0f @ 00302e0f ==== 
 * signature: undefined relocation_candidate_00302e0f(void)
 * body: 00302e0f-00303051
 */

bool relocation_candidate_00302e0f
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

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
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint local_24;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_24 = 0x80000000;
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    sVar3 = *psVar4;
    local_24 = local_24 + param_1[0x17];
    if (local_24 < (uint)param_1[0x17]) {
      iVar11 = param_1[0x19];
    }
    else {
      iVar11 = param_1[0x18];
    }
    *param_6 = iVar11 + (int)psVar4;
    piVar5 = *(int **)(param_1[4] + 0x44);
    iVar11 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar11 * 4) = (int)sVar3 + *(int *)(iVar6 + (iVar11 - 1U & uVar15) * 4);
    uVar13 = iVar11 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar11 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar11 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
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
    local_14 = (short)(int)ROUND((float)(iVar11 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar11 - iVar7) * fVar1);
    *piVar10 = *piVar10 + (int)local_14;
    piVar5 = *(int **)(param_1[4] + 0x48);
    iVar11 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar11 * 4) = (int)sVar3 + *(int *)(iVar6 + (iVar11 - 1U & uVar15) * 4);
    uVar13 = iVar11 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar11 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar11 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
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
    local_10 = (short)(int)ROUND((float)(iVar11 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar11 - iVar7) * fVar1);
    piVar10[1] = piVar10[1] + (int)local_10;
    uVar13 = *param_6;
    param_2 = (int)psVar4 + (param_2 - uVar13);
    if (param_3 <= uVar13) {
      *param_6 = uVar13 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return param_2 < 1;
}


