
/* ==== relocation_candidate_00304c83 @ 00304c83 ==== 
 * signature: undefined relocation_candidate_00304c83(void)
 * body: 00304c83-00304ecd
 */

bool relocation_candidate_00304c83
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  float fVar1;
  float fVar2;
  short *psVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  short sVar10;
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
  piVar9 = (int *)*param_4;
  while ((piVar9 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    local_24 = local_24 + param_1[0x17];
    sVar10 = *psVar3;
    if (local_24 < (uint)param_1[0x17]) {
      iVar11 = param_1[0x19];
    }
    else {
      iVar11 = param_1[0x18];
    }
    *param_6 = iVar11 + (int)psVar3;
    sVar10 = (short)((uint)(param_1[0x10] * (int)sVar10) >> 0x10);
    piVar4 = *(int **)(param_1[4] + 0x44);
    iVar11 = piVar4[2];
    uVar15 = piVar4[1] - 1;
    iVar5 = *piVar4;
    iVar6 = piVar4[0x16];
    *(int *)(iVar5 + iVar11 * 4) = (int)sVar10 + *(int *)(iVar5 + (iVar11 - 1U & uVar15) * 4);
    uVar13 = iVar11 - iVar6;
    piVar4[0xd] = (int)((float)piVar4[0xd] * (float)piVar4[0x12]);
    piVar4[2] = iVar11 + 1U & uVar15;
    piVar4[0xf] = (int)((float)piVar4[0xf] * (float)piVar4[0x13]);
    iVar11 = *(int *)(iVar5 + (uVar13 & uVar15) * 4);
    iVar6 = *(int *)(iVar5 + (uVar13 - 1 & uVar15) * 4);
    iVar5 = *(int *)(iVar5 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar4[6] + 1;
    fVar1 = (float)piVar4[0xd];
    fVar2 = (float)piVar4[0xf];
    iVar7 = piVar4[3];
    iVar12 = piVar4[5];
    iVar8 = piVar4[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar7 + iVar12 * 8) = piVar4[0xd];
      iVar14 = piVar4[4];
      *(int *)(iVar7 + 4 + iVar12 * 8) = iVar8;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar4[5] = iVar12;
      iVar14 = 0;
    }
    piVar4[6] = iVar14;
    local_14 = (short)(int)ROUND((float)(iVar11 - iVar5 >> 5) * fVar2 +
                                 (float)(iVar11 - iVar6) * fVar1);
    *piVar9 = *piVar9 + (int)local_14;
    piVar4 = *(int **)(param_1[4] + 0x48);
    iVar11 = piVar4[2];
    uVar15 = piVar4[1] - 1;
    iVar5 = *piVar4;
    iVar6 = piVar4[0x16];
    *(int *)(iVar5 + iVar11 * 4) = (int)sVar10 + *(int *)(iVar5 + (iVar11 - 1U & uVar15) * 4);
    uVar13 = iVar11 - iVar6;
    piVar4[0xd] = (int)((float)piVar4[0xd] * (float)piVar4[0x12]);
    piVar4[2] = iVar11 + 1U & uVar15;
    piVar4[0xf] = (int)((float)piVar4[0xf] * (float)piVar4[0x13]);
    iVar11 = *(int *)(iVar5 + (uVar13 & uVar15) * 4);
    iVar6 = *(int *)(iVar5 + (uVar13 - 1 & uVar15) * 4);
    iVar5 = *(int *)(iVar5 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar4[6] + 1;
    fVar1 = (float)piVar4[0xd];
    fVar2 = (float)piVar4[0xf];
    iVar7 = piVar4[3];
    iVar12 = piVar4[5];
    iVar8 = piVar4[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar7 + iVar12 * 8) = piVar4[0xd];
      iVar14 = piVar4[4];
      *(int *)(iVar7 + 4 + iVar12 * 8) = iVar8;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar4[5] = iVar12;
      iVar14 = 0;
    }
    piVar4[6] = iVar14;
    local_10 = (short)(int)ROUND((float)(iVar11 - iVar5 >> 5) * fVar2 +
                                 (float)(iVar11 - iVar6) * fVar1);
    piVar9[1] = piVar9[1] + (int)local_10;
    uVar13 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar13);
    if (param_3 <= uVar13) {
      *param_6 = uVar13 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar9 = piVar9 + 2;
  }
  *param_4 = piVar9;
  return param_2 < 1;
}


