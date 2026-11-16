
/* ==== FUN_beafcda0 @ beafcda0 ==== 
 * signature: bool __cdecl FUN_beafcda0(int * param_1, int param_2, short * param_3, undefined4 * param_4, int * param_5, int * param_6)
 * body: beafcda0-beafd014
 */

bool __cdecl
FUN_beafcda0(int *param_1,int param_2,short *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  uint uVar17;
  short local_20;
  short local_1c;
  
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    sVar3 = *psVar4;
    psVar16 = psVar4 + 1;
    *param_6 = (int)psVar16;
    iVar5 = param_1[4];
    piVar6 = *(int **)(iVar5 + 0x44);
    iVar7 = piVar6[2];
    uVar17 = piVar6[1] - 1;
    iVar8 = *piVar6;
    iVar9 = piVar6[0x16];
    *(int *)(iVar8 + iVar7 * 4) = (int)sVar3 + *(int *)(iVar8 + (iVar7 - 1U & uVar17) * 4);
    uVar13 = iVar7 - iVar9;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar7 + 1U & uVar17;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar7 = *(int *)(iVar8 + (uVar13 & uVar17) * 4);
    iVar9 = *(int *)(iVar8 + (uVar13 - 1 & uVar17) * 4);
    iVar8 = *(int *)(iVar8 + (uVar13 - 0x20 & uVar17) * 4);
    iVar14 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar12 = piVar6[3];
    iVar11 = piVar6[5];
    iVar15 = piVar6[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar12 + iVar11 * 8) = piVar6[0xd];
      iVar14 = piVar6[4];
      *(int *)(iVar12 + 4 + iVar11 * 8) = iVar15;
      iVar11 = iVar11 + 1;
      if (iVar14 <= iVar11) {
        iVar11 = 0;
      }
      piVar6[5] = iVar11;
      iVar14 = 0;
    }
    piVar6[6] = iVar14;
    local_1c = (short)(int)ROUND((float)(iVar7 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar7 - iVar9) * fVar1);
    *piVar10 = *piVar10 + (int)local_1c;
    piVar6 = *(int **)(iVar5 + 0x48);
    iVar5 = piVar6[2];
    uVar17 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar5 * 4) = (int)sVar3 + *(int *)(iVar7 + (iVar5 - 1U & uVar17) * 4);
    uVar13 = iVar5 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar5 + 1U & uVar17;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar5 = *(int *)(iVar7 + (uVar13 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar13 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar13 - 0x20 & uVar17) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar12 = piVar6[5];
    iVar11 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar9 + iVar12 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar12 * 8) = iVar11;
      iVar12 = iVar12 + 1;
      if (iVar15 <= iVar12) {
        iVar12 = 0;
      }
      piVar6[5] = iVar12;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_20 = (short)(int)ROUND((float)(iVar5 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar8) * fVar1);
    piVar10[1] = piVar10[1] + (int)local_20;
    param_2 = (int)psVar4 + (param_2 - (int)psVar16);
    if (param_3 <= psVar16) {
      *param_6 = (int)psVar16 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return param_2 < 1;
}


