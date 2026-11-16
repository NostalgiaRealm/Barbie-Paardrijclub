
/* ==== sub_0030380a @ 0030380a ==== 
 * signature: undefined sub_0030380a(void)
 * body: 0030380a-00303a3c
 */

bool sub_0030380a(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int *piVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar5 = (byte *)*param_6;
    bVar3 = *pbVar5;
    *param_6 = (uint)(pbVar5 + 1);
    sVar12 = (short)(param_1[0x10] * (bVar3 - 0x80) * 0x100 >> 0x10);
    piVar6 = *(int **)(param_1[4] + 0x44);
    iVar7 = piVar6[2];
    uVar16 = piVar6[1] - 1;
    iVar8 = *piVar6;
    iVar9 = piVar6[0x16];
    *(int *)(iVar8 + iVar7 * 4) = (int)sVar12 + *(int *)(iVar8 + (iVar7 - 1U & uVar16) * 4);
    uVar14 = iVar7 - iVar9;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar7 + 1U & uVar16;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar7 = *(int *)(iVar8 + (uVar14 & uVar16) * 4);
    iVar9 = *(int *)(iVar8 + (uVar14 - 1 & uVar16) * 4);
    iVar8 = *(int *)(iVar8 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar10 = piVar6[3];
    iVar13 = piVar6[5];
    iVar11 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar10 + iVar13 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar10 + 4 + iVar13 * 8) = iVar11;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_14 = (short)(int)ROUND((float)(iVar7 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar7 - iVar9) * fVar1);
    *piVar4 = *piVar4 + (int)local_14;
    piVar6 = *(int **)(param_1[4] + 0x48);
    iVar7 = piVar6[2];
    uVar16 = piVar6[1] - 1;
    iVar8 = *piVar6;
    iVar9 = piVar6[0x16];
    *(int *)(iVar8 + iVar7 * 4) = (int)sVar12 + *(int *)(iVar8 + (iVar7 - 1U & uVar16) * 4);
    uVar14 = iVar7 - iVar9;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar7 + 1U & uVar16;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar7 = *(int *)(iVar8 + (uVar14 & uVar16) * 4);
    iVar9 = *(int *)(iVar8 + (uVar14 - 1 & uVar16) * 4);
    iVar8 = *(int *)(iVar8 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar10 = piVar6[3];
    iVar13 = piVar6[5];
    iVar11 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar10 + iVar13 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar10 + 4 + iVar13 * 8) = iVar11;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_10 = (short)(int)ROUND((float)(iVar7 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar7 - iVar9) * fVar1);
    piVar4[1] = piVar4[1] + (int)local_10;
    piVar4 = piVar4 + 2;
    uVar14 = *param_6;
    param_2 = pbVar5 + ((int)param_2 - uVar14);
    if (param_3 <= uVar14) {
      *param_6 = uVar14 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}


