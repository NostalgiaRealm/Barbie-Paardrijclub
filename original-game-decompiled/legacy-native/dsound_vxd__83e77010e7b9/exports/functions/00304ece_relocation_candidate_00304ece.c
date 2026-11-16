
/* ==== relocation_candidate_00304ece @ 00304ece ==== 
 * signature: undefined relocation_candidate_00304ece(void)
 * body: 00304ece-00305129
 */

bool relocation_candidate_00304ece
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
  int *piVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint local_28;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_28 = 0x80000000;
  piVar9 = (int *)*param_4;
  while ((piVar9 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    local_28 = local_28 + param_1[0x17];
    sVar11 = *psVar4;
    sVar3 = psVar4[1];
    if (local_28 < (uint)param_1[0x17]) {
      iVar10 = param_1[0x19];
    }
    else {
      iVar10 = param_1[0x18];
    }
    *param_6 = iVar10 + (int)psVar4;
    iVar10 = param_1[4];
    piVar5 = *(int **)(iVar10 + 0x44);
    iVar6 = piVar5[2];
    uVar17 = piVar5[1] - 1;
    iVar7 = *piVar5;
    sVar11 = (short)((param_1[0xe] * (int)sVar11 >> 0x10) + (param_1[0xf] * (int)sVar3 >> 0x10) >> 1
                    );
    iVar8 = piVar5[0x16];
    *(int *)(iVar7 + iVar6 * 4) = (int)sVar11 + *(int *)(iVar7 + (iVar6 - 1U & uVar17) * 4);
    uVar14 = iVar6 - iVar8;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar6 + 1U & uVar17;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar6 = *(int *)(iVar7 + (uVar14 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar14 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar14 - 0x20 & uVar17) * 4);
    iVar15 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar13 = piVar5[3];
    iVar12 = piVar5[5];
    iVar16 = piVar5[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar13 + iVar12 * 8) = piVar5[0xd];
      iVar15 = piVar5[4];
      *(int *)(iVar13 + 4 + iVar12 * 8) = iVar16;
      iVar12 = iVar12 + 1;
      if (iVar15 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar15 = 0;
    }
    piVar5[6] = iVar15;
    local_14 = (short)(int)ROUND((float)(iVar6 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar8) * fVar1);
    piVar5 = *(int **)(iVar10 + 0x48);
    iVar10 = piVar5[2];
    uVar17 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar10 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar10 - 1U & uVar17) * 4);
    uVar14 = iVar10 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar10 + 1U & uVar17;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar10 = *(int *)(iVar6 + (uVar14 & uVar17) * 4);
    iVar7 = *(int *)(iVar6 + (uVar14 - 1 & uVar17) * 4);
    iVar6 = *(int *)(iVar6 + (uVar14 - 0x20 & uVar17) * 4);
    iVar16 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar13 = piVar5[5];
    iVar12 = piVar5[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar8 + iVar13 * 8) = piVar5[0xd];
      iVar16 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar13 * 8) = iVar12;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar5[5] = iVar13;
      iVar16 = 0;
    }
    piVar5[6] = iVar16;
    local_10 = (short)(int)ROUND((float)(iVar10 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar10 - iVar7) * fVar1);
    *piVar9 = *piVar9 + (int)local_14;
    piVar9[1] = piVar9[1] + (int)local_10;
    uVar14 = *param_6;
    param_2 = (int)psVar4 + (param_2 - uVar14);
    if (param_3 <= uVar14) {
      *param_6 = uVar14 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar9 = piVar9 + 2;
  }
  *param_4 = piVar9;
  return param_2 < 1;
}


